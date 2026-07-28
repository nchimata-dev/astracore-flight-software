#include "astracore/logger.hpp"
#include "astracore/version.hpp"
#include <string>

int main()
{
astracore::Logger::setLevel(astracore::LogLevel::Debug);


astracore::Logger::debug("Beginning platform initialization");
astracore::Logger::info("AstraCore firmware framework starting");
const std::string versionMessage =
    "Firmware version: " +
    std::string{astracore::version()};
astracore::Logger::info(versionMessage);
astracore::Logger::info("Platform initialization complete");    

return 0;
}