#pragma once
#include "astracore/logger.hpp"

#include <cstdint>
#include <string_view>

namespace astracore
{
struct SystemConfig
{
    std::string_view applicationName;
    std::string_view firmwareVersion;
    std::string_view boardName;


    bool simulationMode;
    bool debugLoggingEnabled;

    std::uint32_t schedulerFrequencyHz;

    bool watchdogEnabled;
    std::uint32_t watchdogTimeoutMs;

};

class Config 
{
    public:
    static const SystemConfig& system();
    static bool isValid();

    private:
    Config() = delete;
};

} // namespace astracore