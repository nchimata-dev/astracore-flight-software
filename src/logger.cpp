#include "astracore/logger.hpp"
#include <iostream>
#include <chrono>
#include <iomanip>
#include <sstream>
#include <ctime>

namespace astracore {

   std::atomic<LogLevel> Logger::minimumLevel_ = {LogLevel::Debug};
    std::mutex Logger::outputMutex_;


void Logger::setLevel(LogLevel minimumLevel) {
    minimumLevel_.store(minimumLevel);
}

LogLevel Logger::level() {
    return minimumLevel_.load();
}

bool Logger::shouldLog(LogLevel level) {
    return static_cast<int>(level) >= static_cast<int>(minimumLevel_.load());
}

std::string_view Logger::levelToString(LogLevel level) {
    switch (level) {
        case LogLevel::Debug: return "DEBUG";
        case LogLevel::Info: return "INFO";
        case LogLevel::Warning: return "WARNING";
        case LogLevel::Error: return "ERROR";
        case LogLevel::Critical: return "CRITICAL";
        
    }
    return "UNKNOWN";
}

std::string Logger::timestamp() {
    const auto now = std::chrono::system_clock::now();
    const std::time_t currentTime = std::chrono::system_clock::to_time_t(now);
    
    std::tm localTime{};
   #if defined(_WIN32)
   localtime_s(&localTime, &currentTime);
   #else
   localtime_r(&currentTime, &localTime);
   #endif
   std::ostringstream stream;
   stream << std::put_time(&localTime, "%Y-%m-%d %H:%M:%S");
   return stream.str();
}

void Logger::log(LogLevel level, std::string_view message) 
{
    if (!shouldLog(level)) {
     return;
    }
    const std::lock_guard<std::mutex> lock(outputMutex_);

    std::cout << '[' << timestamp() << "]"
              << '[' << levelToString(level) << "] "
              << message << '\n';
}


void Logger::debug(std::string_view message) {

    #if defined(ASTRACORE_ENABLE_DEBUG_LOGS)
    log(LogLevel::Debug, message);
    #else
         static_cast<void>(message);
    #endif

}

void Logger::info(std::string_view message) {
    log(LogLevel::Info, message);
}

void Logger::warning(std::string_view message) {
    log(LogLevel::Warning, message);
}

void Logger::error(std::string_view message) {
    log(LogLevel::Error, message);
}

void Logger::critical(std::string_view message) {
    log(LogLevel::Critical, message);
}   

} // namespace astracores
