#include <iostream>

#include "Player.h"

Player::Player(int batteryLifeMinutes, int totalTracks, std::string name) : Device(batteryLifeMinutes, name), _totalTracks(totalTracks)
{
}

Player::~Player() = default;

void Player::ShowTotalTracks()
{
    std::cout << "Total tracks: " << _totalTracks << std::endl;
}