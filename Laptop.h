#pragma once

#include "Appliances.h"
#include "Device.h"

class Laptop : public Appliances, public Device {
    private:
        int _screenSize;

    public:
        Laptop(int weight, int batteryLifeMinutes, int screenSize, std::string name);
        ~Laptop();

        std::string GetName() override;
        void ShowSpec() override;
};