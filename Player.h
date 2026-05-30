#pragma once

#include "Device.h"

class Player : public Device {
    private:
        int _totalTracks;

    public:
        Player(int batteryLifeMinutes, int totalTracks, std::string name);
        ~Player();

        void ShowTotalTracks();
};