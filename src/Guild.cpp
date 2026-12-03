#include "Guild.h"
#include <iostream>

Guild::Guild()
{
    guildName = "Unnamed Guild";
    guildGold = 1000;
    guildPopularity = 10;

    buildings.push_back(Building("Reception", 1));
    buildings.push_back(Building("Bar", 1));
    buildings.push_back(Building("Inn", 1));
    buildings.push_back(Building("Forge", 1));
    buildings.push_back(Building("Infirmary", 1));
    buildings.push_back(Building("Training Grounds", 1));
}

Guild::Guild(string name, Player player)
{
    guildName = name;
    guildGold = 1000;
    guildPopularity = 10;
    guildMaster = player;

    buildings.push_back(Building("Reception", 1));
    buildings.push_back(Building("Bar", 1));
    buildings.push_back(Building("Inn", 1));
    buildings.push_back(Building("Forge", 1));
    buildings.push_back(Building("Infirmary", 1));
    buildings.push_back(Building("Training Grounds", 1));
}

string Guild::getGuildName() const
{
    return guildName;
}

int Guild::getGuildGold() const
{
    return guildGold;
}

int Guild::getGuildPopularity() const
{
    return guildPopularity;
}

Player Guild::getGuildMaster() const
{
    return guildMaster;
}

void Guild::displayGuildInfo() const
{
    cout << endl;
    cout << "Guild Name: " << guildName << endl;
    cout << "Guild Gold: " << guildGold << endl;
    cout << "Guild Popularity: " << guildPopularity << endl;
    cout << "Guild Master: " << guildMaster.getPlayerName() << endl;
    cout << "Player Level: " << guildMaster.getPlayerLevel() << endl;
}

void Guild::displayBuildings() const
{
    cout << endl;
    cout << "===== Guild Buildings =====" << endl;

    for (int i = 0; i < buildings.size(); i++) {
        buildings[i].displayBuildingInfo();
    }
}