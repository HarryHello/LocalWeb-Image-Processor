// #include "image_io.hpp"
#include "logger.hpp"
#include "image_io.hpp"
#include "compression.hpp"
#include "color_processing.hpp"
#include "image_scaling.hpp"
#include "web_server.hpp"
#include <iostream>
#include <opencv2/core.hpp>
#include <opencv2/opencv.hpp>

using namespace image_processor;

int main()
{
    try
    {
        // 询问用户是否启动Web服务器
        std::cout << "\nDo you want to start the web server? (y/n): ";
        std::string start_server;
        std::getline(std::cin, start_server);

        if (start_server == "y" || start_server == "Y")
        {
            try
            {
                // 启动服务器
                WebServer server(8000);
                std::cout << "Starting web server on port 8000..." << std::endl;
                std::cout << "Access the web interface at http://localhost:8000" << std::endl;
                server.start();
            }
            catch (const std::exception &e)
            {
                Logger::log(LogLevel::IP_LOGLV_ERROR, "Web server error: " + std::string(e.what()));
                std::cout << "Web server error: " << e.what() << std::endl;
            }
        }
        return 0;
    }
    catch (const std::exception &e)
    {
        Logger::log(LogLevel::IP_LOGLV_ERROR, std::string("Exception occurred: ") + e.what());
        std::cout << "Error: " << e.what() << std::endl;
        std::cout << "\nPress Enter to exit..." << std::endl;
        std::cin.get();
        return 1;
    }

    return 0;
}