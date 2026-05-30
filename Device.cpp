#include <iostream>

#include "Device.h"

Device::Device(int batteryLifeMinutes, std::string name) : _batteryLifeMinutes(batteryLifeMinutes), _name(name)
{
}

void Device::ShowSpec()
{
    std::cout << std::endl;
    std::cout << "Name: " << this->GetName() << std::endl;
    std::cout << "Battery life: " << _batteryLifeMinutes << " minutes" << std::endl;
    std::cout << std::endl;
}

std::string Device::GetName()
{
    return _name;
}