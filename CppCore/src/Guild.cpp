#include "Guild.h"
#include <iostream>

Guild::Guild()
{
    guildName = "Unnamed Guild";
    guildGold = 1000;
    guildPopularity = 10;
}

Guild::Guild(string name, Player player)
{
    guildName = name;
    guildGold = 1000;
    guildPopularity = 10;
    guildMaster = player;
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
    cout << "Guild Name: " << guildName << endl;
    cout << "Guild Gold: " << guildGold << endl;
    cout << "Guild Popularity: " << guildPopularity << endl;
    cout << "Guild Master: " << guildMaster.getPlayerName() << endl;
    cout << "Player Level: " << guildMaster.getPlayerLevel() << endl;
}