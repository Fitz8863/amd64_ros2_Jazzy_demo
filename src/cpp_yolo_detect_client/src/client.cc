#include "rclcpp/rclcpp.hpp"
#include "interface_detect/srv/yolo_result.hpp"
#include <opencv2/opencv.hpp>
#include <cv_bridge/cv_bridge.hpp>
#include <sensor_msgs/msg/image.hpp>

class YoloClient : public rclcpp::Node
{
private:
    // 声明客户端
    rclcpp::Client<interface_detect::srv::YoloResult>::SharedPtr client_;
    std::string img_path_;
    cv::Mat img;

public:
    YoloClient(const std::string node_name, const std::string img_path);
    ~YoloClient();
    void send_request();
    void result_callback(
        rclcpp::Client<interface_detect::srv::YoloResult>::SharedFuture
        result_future);
};

YoloClient::YoloClient(const std::string node_name, const std::string img_path)
    :Node(node_name), img_path_(img_path)
{
    // 创建客户端
    this->client_ = this->create_client<interface_detect::srv::YoloResult>("yolo_detect");
    RCLCPP_INFO(this->get_logger(), "客户端已经开启");
    this->img = cv::imread(this->img_path_);
}

void YoloClient::send_request() {
    // 等待服务端开启
    while (!this->client_->wait_for_service(std::chrono::milliseconds(500))) {
        if (!rclcpp::ok()) {
            RCLCPP_ERROR(this->get_logger(), "等待服务的过程中被打断...");
            return;
        }
        RCLCPP_INFO(this->get_logger(), "等待服务端上线中");
    }

    auto request = std::make_shared<interface_detect::srv::YoloResult::Request>();

    request->image = *(cv_bridge::CvImage(std_msgs::msg::Header(), "bgr8", this->img).toImageMsg());

    // 3.发送异步请求，然后等待返回，返回时调用回调函数
    this->client_->async_send_request(
        request, std::bind(&YoloClient::result_callback, this,
            std::placeholders::_1));
    
}

void YoloClient::result_callback(rclcpp::Client<interface_detect::srv::YoloResult>::SharedFuture result_future) {
    auto response = result_future.get();

    RCLCPP_INFO(this->get_logger(), "消耗时间：%.2fms\n", response->use_time);
    RCLCPP_INFO(this->get_logger(), "检测的数量: %d\n", response->num);
    for (int i = 0;i < response->num;i++) {
        std::cout << response->boxes[i].class_names << std::endl;
    }
}


YoloClient::~YoloClient()
{
}


int main(int argc, char const* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<YoloClient>("yolo_client", "/home/fitz/projects/ultralytics/ultralytics/assets/bus.jpg");
    node->send_request();

    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}

