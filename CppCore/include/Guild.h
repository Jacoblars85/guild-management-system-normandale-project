#ifndef GUILD_H
#define GUILD_H

#include <string>
#include "Player.h"

using namespace std;

class Guild
{
private:
    string guildName;
    int guildGold;
    int guildPopularity;
    Player guildMaster;

public:
    Guild();
    Guild(string name, Player player);

    string getGuildName() const;
    int getGuildGold() const;
    int getGuildPopularity() const;
    Player getGuildMaster() const;

    void displayGuildInfo() const;
};

#endif