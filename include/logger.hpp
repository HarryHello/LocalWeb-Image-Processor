#ifndef LOGGER_HPP
#define LOGGER_HPP

#include <string>
#include <fstream>
#include <iostream>

namespace image_processor
{

    // 日志等级
    enum class LogLevel
    {
        IP_LOGLV_DEBUG,
        IP_LOGLV_INFO,
        IP_LOGLV_WARNING,
        IP_LOGLV_ERROR
    };

    // 用于辅助日志输出的类，便于同时将日志输出到文件和控制台
    class Logger
    {
    public:
        // 日志输出主函数
        static void log(LogLevel level, const std::string &message);

        // 设置日志文件
        static void setLogFile(const std::string &filepath);

        // 设置是否输出到控制台
        static void setConsoleOutput(bool enable);

    private:
        // 日志文件
        static std::ofstream log_file_;

        // 是否输出到控制台
        static bool console_output_;
    };

} // namespace image_processor

#endif