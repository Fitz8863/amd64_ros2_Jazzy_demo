#include <iostream>
#include <opencv2/opencv.hpp>
#include "cpp_yolo_detect/inference.h"
#include "rclcpp/rclcpp.hpp"
#include "interface_detect/srv/yolo_result.hpp"
#include <cv_bridge/cv_bridge.hpp>
#include <chrono>

class yolo_detect : public rclcpp::Node
{
private:
    // 声明一个服务
    rclcpp::Service<interface_detect::srv::YoloResult>::SharedPtr add_ints_server_;

public:
    yolo_detect(const std::string node_name);
    // 服务回调函数
    void handle_detect_result(const std::shared_ptr<interface_detect::srv::YoloResult::Request> request,
        std::shared_ptr<interface_detect::srv::YoloResult::Response> response);

    ~yolo_detect();
};

yolo_detect::yolo_detect(const std::string node_name)
    : Node(node_name)
{
    RCLCPP_INFO(this->get_logger(), "服务端已经开启");
    // 创建服务
    add_ints_server_ =
        this->create_service<interface_detect::srv::YoloResult>(
            "yolo_detect",
            std::bind(&yolo_detect::handle_detect_result, this,
                std::placeholders::_1, std::placeholders::_2));

}

void yolo_detect::handle_detect_result(const std::shared_ptr<interface_detect::srv::YoloResult::Request> request,
    std::shared_ptr<interface_detect::srv::YoloResult::Response> response) {

    RCLCPP_INFO(this->get_logger(), "收到图片的yolo推理请求");

    auto last = std::chrono::system_clock::now();

    cv::Mat frame;
    // 转opencv格式
    if (!request->image.data.empty()) {
        cv_bridge::CvImagePtr cv_ptr;
        try {
            cv_ptr = cv_bridge::toCvCopy(request->image, sensor_msgs::image_encodings::BGR8);
        }
        catch (cv_bridge::Exception& e) {
            RCLCPP_ERROR(this->get_logger(), "cv_bridge exception: %s", e.what());
            return;
        }
        // 获取 OpenCV 格式的图像
        frame = cv_ptr->image;
    }


    std::string projectBasePath = "/home/fitz/ros2/service_ws/src/cpp_yolo_detect_server/resource"; // Set your ultralytics base path

    bool runOnGPU = false;

    // Note that in this example the classes are hard-coded and 'classes.txt' is a place holder.
    Inference inf(projectBasePath + "/yolov8s.onnx", cv::Size(640, 640), "classes.txt", runOnGPU);

    // Inference starts here...
    std::vector<Detection> output = inf.runInference(frame);

    int detections = output.size();
    std::cout << "Number of detections:" << detections << std::endl;

    response->boxes.resize(detections);

    for (int i = 0; i < detections; ++i)
    {
        Detection detection = output[i];

        cv::Rect box = detection.box;
        cv::Scalar color = detection.color;

        // Detection box
        cv::rectangle(frame, box, color, 2);

        // Detection box text
        std::string classString = detection.className + ' ' + std::to_string(detection.confidence).substr(0, 4);
        cv::Size textSize = cv::getTextSize(classString, cv::FONT_HERSHEY_DUPLEX, 1, 2, 0);
        cv::Rect textBox(box.x, box.y - 40, textSize.width + 10, textSize.height + 20);

        cv::rectangle(frame, textBox, color, cv::FILLED);
        cv::putText(frame, classString, cv::Point(box.x + 5, box.y - 10), cv::FONT_HERSHEY_DUPLEX, 1, cv::Scalar(0, 0, 0), 2, 0);

        response->boxes[i].left = box.x;
        response->boxes[i].top = box.y;
        response->boxes[i].right = box.x + box.width;
        response->boxes[i].bottom = box.y + box.height;
        response->boxes[i].class_names = classString;
        response->boxes[i].class_id = i;

    }
    auto now = std::chrono::system_clock::now();
    // 计算时间差，单位为毫秒
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(now - last);

    response->num = detections;
    response->use_time = static_cast<double>(duration.count());

    // Inference ends here...

    // This is only for preview purposes
    float scale = 1.0;
    // 调整大小
    cv::resize(frame, frame, cv::Size(frame.cols * scale, frame.rows * scale));

    // 保存到当前目录
    std::string save_path = "result.jpg";

    cv::imwrite(save_path, frame);

}

yolo_detect::~yolo_detect()
{

}


int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<yolo_detect>("yolo_server");
    rclcpp::spin(node);
    rclcpp::shutdown();
}

