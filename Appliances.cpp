#include <iostream>

#include "Appliances.h"

Appliances::Appliances(int weight, std::string name) : _weight(weight), _name(name)
{
}

void Appliances::ShowSpec()
{
    std::cout << std::endl;
    std::cout << "Name: " << this->GetName() << std::endl;
    std::cout << "Weight: " << _weight << " kg" << std::endl;
    std::cout << std::endl;
}

std::string Appliances::GetName()
{
    return _name;
}