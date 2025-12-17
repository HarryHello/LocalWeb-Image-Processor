#ifndef WEB_SERVER_HPP
#define WEB_SERVER_HPP

#include <crow.h>
#include <opencv2/opencv.hpp>
#include <string>

namespace image_processor
{

    class WebServer
    {
    public:
        WebServer(int port = 8000);
        ~WebServer();

        void start();

    private:
        crow::SimpleApp app_;
        int port_;

        // 图像处理路由处理器
        void setupRoutes();

        // 图像上传功能
        crow::response handleUpload(const crow::request &req);

        // 图像处理功能
        crow::response handleProcess(const crow::request &req);

        // 图像下载功能
        crow::response handleDownload(const crow::request &req);

        // 辅助处理函数

        // 所有颜色图层总处理函数
        void processColorOperations(const crow::json::rvalue &params_json, cv::Mat &processed_image);

        // 灰度转换功能
        void processGrayscaleOperation(const crow::json::rvalue &colorOp, cv::Mat &processed_image);

        // 亮度调整操作
        void processBrightnessOperation(const crow::json::rvalue &colorOp, cv::Mat &processed_image);

        // 对比度调整操作
        void processContrastOperation(const crow::json::rvalue &colorOp, cv::Mat &processed_image);

        // 饱和度调整操作
        void processSaturationOperation(const crow::json::rvalue &colorOp, cv::Mat &processed_image);

        // 反色操作
        void processInvertOperation(const crow::json::rvalue &colorOp, cv::Mat &processed_image);

        // 处理缩放功能
        void processScaleOperations(const crow::json::rvalue &params_json, cv::Mat &processed_image);

        // 工具函数

        // 生成给前端的回复
        std::string generateResponse(bool success, const std::string &message, const std::string &data = "");

        // 把base64转换为图像
        cv::Mat stringToImage(const std::string &image_data);

        // 把图像转换为base64
        std::string imageToString(const cv::Mat &image, const std::string image_type);
    };

} // namespace image_processor

#endif // WEB_SERVER_HPP