#include <iostream>
#include "Player.h"

using namespace std;

Player::Player() {
    playerName = "Guild Master";
    playerLevel = 1;
    playerExperience = 0;
}

Player::Player(string name) {
    playerName = name;
    playerLevel = 1;
    playerExperience = 0;
}

Player::Player(string name, int level, int experience) {
    playerName = name;
    playerLevel = level;
    playerExperience = experience;
}

string Player::getPlayerName() const {
    return playerName;
}

int Player::getPlayerLevel() const {
    return playerLevel;
}

int Player::getPlayerExperience() const {
    return playerExperience;
}

void Player::displayPlayerInfo() const {
    cout << endl;
    cout << "Player Name: " << playerName << endl;
    cout << "Player Level: " << playerLevel << endl;
    cout << "Player Experience: " << playerExperience << endl;
}