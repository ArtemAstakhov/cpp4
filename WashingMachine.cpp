#include <iostream>

#include "WashingMachine.h"

WashingMachine::WashingMachine(int weight, int capacity, std::string name) : Appliances(weight, name), _capacity(capacity)
{
}

WashingMachine::~WashingMachine() = default;

void WashingMachine::ShowSpec()
{
    Appliances::ShowSpec();
    std::cout << "Capacity: " << _capacity << " kg" << std::endl;
}