#include "astracore/logger.hpp"
#include <iostream>

namespace astracore {

void Logger::info(std::string_view message) {
    std::cout << "[INFO] " << message << '\n';
}

} // namespace astracore