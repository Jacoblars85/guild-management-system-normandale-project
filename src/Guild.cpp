#include "Guild.h"
#include <iostream>
#include <fstream>
#include <ios>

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
    cout << "===== Guild Information =====" << endl;
    cout << "Guild Name: " << guildName << endl;
    cout << "Guild Gold: " << guildGold << endl;
    cout << "Guild Popularity: " << guildPopularity << endl;

    guildMaster.displayPlayerInfo();

    
}

void Guild::displayBuildings() const
{
    cout << endl;
    cout << "===== Guild Buildings =====" << endl;

    for (int i = 0; i < buildings.size(); i++) {
        buildings[i].displayBuildingInfo();
    }
}

void Guild::saveGuild() const
{
    ofstream outputFile;

    outputFile.exceptions(ofstream::failbit);

    try
    {
        outputFile.open("data/guild.txt");

        outputFile << guildName << endl;
        outputFile << guildGold << endl;
        outputFile << guildPopularity << endl;
        outputFile << guildMaster.getPlayerName() << endl;
        outputFile << guildMaster.getPlayerLevel() << endl;
        outputFile << guildMaster.getPlayerExperience() << endl;

        cout << "Guild saved successfully!" << endl;
    }
    catch (ios_base::failure& excpt)
    {
        cout << "Error saving guild: " << excpt.what() << endl;
    }

    if (outputFile.is_open())
    {
        outputFile.close();
    }
}


void Guild::recruitAdventurer()
{
    string adventurerName;

    // Removes the leftover newline from the menu input.
    cin.ignore();

    cout << endl;
    cout << "===== Recruit Adventurer =====" << endl;

    cout << "Enter the adventurer's name: ";
    getline(cin, adventurerName);

    if (adventurerName.empty()) {
        cout << "Adventurer name cannot be empty." << endl;
    }
    else {
        Adventurer newAdventurer(adventurerName, 1, "D", "Available");

        adventurers.push_back(newAdventurer);

        cout << endl;
        cout << adventurerName << " has joined your guild!" << endl;
    }
}
