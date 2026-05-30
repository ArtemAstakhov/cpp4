#pragma once

#include <string>

class IElectronics {
    public:
        virtual ~IElectronics() = default;

        virtual std::string GetName() = 0;
        virtual void ShowSpec() = 0;
};