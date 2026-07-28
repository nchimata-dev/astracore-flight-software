#pragma once
#include <atomic>
#include <mutex>
#include <string>
#include <string_view>

namespace astracore {

enum class LogLevel 
{
    Debug = 0,
    Info,
    Warning,
    Error,
    Critical
};

class Logger {
public:
static void setLevel(LogLevel minimumLevel);
static LogLevel level();

    static void log(LogLevel level, std::string_view message);

    static void debug(std::string_view message);
    static void info(std::string_view message);
    static void warning(std::string_view message);
    static void error(std::string_view message);
    static void critical(std::string_view message);

    private:
    static bool shouldLog(LogLevel level);
        static std::string_view levelToString(LogLevel level);
        static std::string timestamp();
        
        static std::atomic<LogLevel> minimumLevel_;
        static std::mutex outputMutex_;
};
} // namespace astracore