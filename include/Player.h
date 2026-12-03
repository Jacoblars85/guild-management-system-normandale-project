#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>

class Player {
   private:
        string playerName;
        int playerLevel;
        int playerExperience;

   public:
        Player();
        Player(string name);

        string getPlayerName() const;
        int getPlayerLevel() const;
        int getPlayerExperience() const;

        void displayPlayerInfo() const;
};

#endif