#include <iostream>
#include "Player.h"

using namespace std;


Player::Player()
{
    playerName = "Guild Master";
    playerLevel = 1;
    playerExperience = 0;
}

Player::Player(string name)
{
    playerName = name;
    playerLevel = 1;
    playerExperience = 0;
}

string Player::getPlayerName() const
{
    return playerName;
}

int Player::getPlayerLevel() const
{
    return playerLevel;
}

int Player::getPlayerExperience() const
{
    return playerExperience;
}