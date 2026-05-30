#include <iostream>

#include "Laptop.h"

Laptop::Laptop(int weight, int batteryLifeMinutes, int screenSize, std::string name) : Appliances(weight, name), Device(batteryLifeMinutes, name), _screenSize(screenSize)
{
}

Laptop::~Laptop() = default;

std::string Laptop::GetName()
{
    return Device::GetName();
}

void Laptop::ShowSpec()
{
    std::cout << std::endl;
    std::cout << "Name: " << this->GetName() << std::endl;
    Appliances::ShowSpec();
    Device::ShowSpec();
    std::cout << "Screen size: " << _screenSize << " inches" << std::endl;
    std::cout << std::endl;
}