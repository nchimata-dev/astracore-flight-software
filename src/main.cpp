#include "astracore/logger.hpp"
#include "astracore/version.hpp"
#include <iostream>

int main()
{
astracore::Logger::info("Welcome to AstraCore Flight Software Simulator!\n");
std::cout << "Version: " << astracore::version() << "\n";
return 0;
}