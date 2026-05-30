#pragma once

#include <string>

#include "ielectronics.h"

class Appliances : virtual public IElectronics {
    private:
        int _weight;
        std::string _name;

    public:
        Appliances(int weight, std::string name);
        virtual ~Appliances() = default;

        void ShowSpec();
        std::string GetName() override;
};