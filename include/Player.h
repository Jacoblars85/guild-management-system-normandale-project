#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
     private:
     std::string playerName;
     int playerLevel;
     int playerExperience;

     public:
     Player();
     Player(std::string name);
     Player(string name, int level, int experience);

     std::string getPlayerName() const;
     int getPlayerLevel() const;
     int getPlayerExperience() const;

     void displayPlayerInfo() const;
};

#endif