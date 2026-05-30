#pragma once

#include <string>

#include "Appliances.h"

class WashingMachine : public Appliances {
    private:
        int _capacity;

    public:
        WashingMachine(int weight, int capacity, std::string name);
        ~WashingMachine();

        void ShowSpec();
};