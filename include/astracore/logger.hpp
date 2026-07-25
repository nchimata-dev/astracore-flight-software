#pragma once

#include <string_view>

namespace astracore {

class Logger {
public:
    static void info(std::string_view message);const std::string& message;
};

} // namespace astracore