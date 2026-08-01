#include "astracore/config.hpp"
#include "astracore/version.hpp"

namespace astracore
{
    const SystemConfig& Config::system()
    {
        static const SystemConfig configuration
        {
            .applicationName = "Astracore",
            .firmwareVersion = version(),
            .boardName = "Linux SIMULATION",
            .simulationMode = true,
            .debugLoggingEnabled = true,
            .schedulerFrequencyHz = 1000,
            .watchdogEnabled = true,
            .watchdogTimeoutMs = 1000
        };
        return configuration;
    }
    bool Config::isValid()
    {
        const auto& configuration = system();

        if (configuration.applicationName.empty())
        {
            return false;
        }
        if (configuration.firmwareVersion.empty())
        {
            return false;
        }
        if (configuration.boardName.empty())
        {
            return false;
        }
        if (configuration.schedulerFrequencyHz == 0)
        {
            return false;
        }
        if (configuration.watchdogEnabled && configuration.watchdogTimeoutMs == 0)
        {
            return false;
        }
        return true;
    }
}