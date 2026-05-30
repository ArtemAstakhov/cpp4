#pragma once

#include <string>

#include "ielectronics.h"

class Device : virtual public IElectronics {
    private:
        int _batteryLifeMinutes;
        std::string _name;

    public:
        Device(int batteryLifeMinutes, std::string name);
        virtual ~Device() = default;

        void ShowSpec();
        std::string GetName() override;
};