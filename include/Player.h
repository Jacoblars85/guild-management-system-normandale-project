#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <iostream>

using namespace std;

class Player {
     private:
     std::string playerName;
     int playerLevel;
     int playerExperience;

     public:
     Player();
     Player(string name);
     Player(string name, int level, int experience);

     string getPlayerName() const;
     int getPlayerLevel() const;
     int getPlayerExperience() const;

     void displayPlayerInfo() const;
};

#endif