#ifndef GUILD_H
#define GUILD_H

#include <string>
#include <vector>

#include "Player.h"
#include "Building.h"
#include "Adventurer.h"
#include "Quest.h"

using namespace std;

class Guild {
    private:
        string guildName;
        int guildGold;
        int guildPopularity;

        Player guildMaster;

        vector<Building> buildings;
        vector<Adventurer> adventurers;
        vector<Quest> quests;

    public:
        Guild();
        Guild(string name, Player player);

        string getGuildName() const;
        int getGuildGold() const;
        int getGuildPopularity() const;
        Player getGuildMaster() const;

        void displayGuildInfo() const;
        void displayBuildings() const;

        void recruitAdventurer();
        void viewAdventurers();
        void searchAdventurer() const;

        void generateQuest();
        void viewQuests() const;
        void assignQuest();

        void saveGuild() const;
        bool loadGuild(string name);

        void saveAdventurers() const;
        void loadAdventurers();

        void saveQuests() const;
        void loadQuests();
};

#endif