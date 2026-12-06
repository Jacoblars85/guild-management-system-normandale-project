#ifndef GUILD_H
#define GUILD_H

#include <string>
#include <vector>

#include "Player.h"
#include "Building.h"

using namespace std;

class Guild
{
private:
    string guildName;
    int guildGold;
    int guildPopularity;

    Player guildMaster;

    vector<Building> buildings;

public:
    Guild();
    Guild(string name, Player player);

    string getGuildName() const;
    int getGuildGold() const;
    int getGuildPopularity() const;
    Player getGuildMaster() const;

    void displayGuildInfo() const;
    void displayBuildings() const;

    void saveGuild() const;
};

#endif
