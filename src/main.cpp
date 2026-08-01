#include "astracore/logger.hpp"
#include "astracore/config.hpp"
#include <string>

int main()
{
    const auto& config = astracore::Config::system();
    if (!astracore::Config::isValid())
    {
        astracore::Logger::critical("System configuration is invalid");
        return 1;
    }
const auto minimumLogLevel =
   config.debugLoggingEnabled ? astracore::LogLevel::Debug : astracore::LogLevel::Info;

   astracore::Logger::setLevel(minimumLogLevel);

   astracore::Logger::debug("Beginning platform initialization");

   astracore::Logger::info(
       std::string{"Application: "} +
       std::string{config.applicationName});
   astracore::Logger::info(
       std::string{"Board: "} +
       std::string{config.boardName});
   astracore::Logger::info(
       std::string{"Firmware version: "} +
       std::string{config.firmwareVersion});
   if (config.simulationMode)
   {
       astracore::Logger::warning("Simulation mode is active");
   }

   astracore::Logger::info(
    std::string{"Scheduler frequency: "} +
    std::to_string(config.schedulerFrequencyHz) + " Hz");

    if (config.watchdogEnabled)
    {
        astracore::Logger::info(
            std::string{"Watchdog timeout: "} +
            std::to_string(config.watchdogTimeoutMs) + " ms");
    }
   astracore::Logger::info("Platform initialization complete");
return 0;
}