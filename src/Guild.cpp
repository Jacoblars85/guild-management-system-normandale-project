#include "Guild.h"
#include <iostream>
#include <fstream>
#include <ios>
#include <cstdlib>

Guild::Guild() {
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

Guild::Guild( string name, Player player) {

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

string Guild::getGuildName() const {
    return guildName;
}

int Guild::getGuildGold() const {
    return guildGold;
}

int Guild::getGuildPopularity() const {
    return guildPopularity;
}

Player Guild::getGuildMaster() const {
    return guildMaster;
}

void Guild::displayGuildInfo() const {
    cout << endl;
    cout << "===== Guild Information =====" << endl;
    cout << "Guild Name: " << guildName << endl;
    cout << "Guild Gold: " << guildGold << endl;
    cout << "Guild Popularity: " << guildPopularity << endl;

    guildMaster.displayPlayerInfo();
}

void Guild::displayBuildings() const {
    cout << endl;
    cout << "===== Guild Buildings =====" << endl;

    for (int i = 0; i < buildings.size(); i++) {
        buildings[i].displayBuildingInfo();
    }
}

void Guild::recruitAdventurer() {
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

void Guild::viewAdventurers() {
    int choice = 0;

    while (choice != 2) {
        cout << endl;
        cout << "===== Guild Adventurers =====" << endl;

        if (adventurers.empty()) {
            cout << "Your guild has no adventurers yet." << endl;
        }
        else {
            for (int i = 0; i < adventurers.size(); i++) {
                cout << endl;
                cout << "Adventurer #" << i + 1 << endl;

                adventurers[i].displayAdventurerInfo();
            }
        }

        cout << endl;
        cout << "===== Adventurer Options =====" << endl;
        cout << "1. Delete Adventurer" << endl;
        cout << "2. Return to Main Menu" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                if (adventurers.empty()) {
                    cout << "There are no adventurers to delete." << endl;
                }
                else {
                    int adventurerChoice;

                    cout << "Enter the adventurer number to delete: ";
                    cin >> adventurerChoice;

                    if (adventurerChoice >= 1 && adventurerChoice <= adventurers.size()) {
                        cout << adventurers[adventurerChoice - 1].getAdventurerName() << " has been removed from the guild." << endl;

                        adventurers.erase(adventurers.begin() + adventurerChoice - 1);
                    }
                    else {
                        cout << "Invalid adventurer number." << endl;
                    }
                }

                break;
            }

            case 2:
                cout << "Returning to Main Menu..." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
                break;
        }
    }
}

void Guild::searchAdventurer() const {
    string searchName;
    bool found = false;

    cin.ignore();

    cout << endl;
    cout << "===== Search for Adventurer =====" << endl;
    cout << "Enter the adventurer's name: ";
    getline(cin, searchName);

    for (int i = 0; i < adventurers.size(); i++) {
        if (adventurers[i].getAdventurerName() == searchName) {
            cout << endl;
            cout << "Adventurer Found!" << endl;

            adventurers[i].displayAdventurerInfo();

            found = true;
        }
    }

    if (found == false) {
        cout << endl;
        cout << "No adventurer found with that name." << endl;
    }
}

void Guild::generateQuest() {
    // Randomly choose a quest name.
    int questChoice = rand() % 5;

    string questName;

    if (questChoice == 0) {
        questName = "Goblin Camp";
    }
    else if (questChoice == 1) {
        questName = "Wolves in the Forest";
    }
    else if (questChoice == 2) {
        questName = "Bandit Trouble";
    }
    else if (questChoice == 3) {
        questName = "Lost Merchant";
    }
    else {
        questName = "Ancient Ruins";
    }

    // Generate random payment between 100 and 500 gold.
    int questPayment = (rand() % 401) + 100;

    // Generate random difficulty between 1 and 5.
    int questDifficulty = (rand() % 5) + 1;

    // Create the quest and add it to the guild.
    Quest newQuest(questName, questPayment, questDifficulty);

    quests.push_back(newQuest);

    cout << endl;
    cout << "===== Quest Generated =====" << endl;
    newQuest.displayQuestInfo();
}

void Guild::viewQuests() const {
    cout << endl;
    cout << "===== Guild Quests =====" << endl;

    if (quests.empty()) {
        cout << "Your guild has no quests available." << endl;
    }
    else {
        for (int i = 0; i < quests.size(); i++) {
            cout << endl;
            cout << "Quest #" << i + 1 << endl;

            quests[i].displayQuestInfo();
        }
    }
}

void Guild::assignQuest() {
    int questChoice;
    int adventurerChoice;

    cout << endl;
    cout << "===== Assign Quest =====" << endl;

    // Check whether the guild has any quests or adventurers.
    if (quests.empty()) {
        cout << "There are no quests to assign." << endl;
        return;
    }

    if (adventurers.empty()) {
        cout << "Your guild has no adventurers." << endl;
        return;
    }

    // Display all quests.
    cout << endl;
    cout << "===== Available Quests =====" << endl;

    for (int i = 0; i < quests.size(); i++) {
        cout << endl;
        cout << "Quest #" << i + 1 << endl;
        quests[i].displayQuestInfo();
    }

    cout << endl;
    cout << "Enter the quest number to assign: ";
    cin >> questChoice;

    // Validate the selected quest number.
    if (questChoice < 1 || questChoice > quests.size()) {
        cout << "Invalid quest number." << endl;
        return;
    }

    // Check whether the selected quest is available.
    if (quests[questChoice - 1].getQuestStatus() != "Available") {
        cout << "This quest has already been assigned." << endl;
        return;
    }

    // Display all adventurers.
    cout << endl;
    cout << "===== Guild Adventurers =====" << endl;

    for (int i = 0; i < adventurers.size(); i++) {
        cout << endl;
        cout << "Adventurer #" << i + 1 << endl;
        adventurers[i].displayAdventurerInfo();
    }

    cout << endl;
    cout << "Enter the adventurer number: ";
    cin >> adventurerChoice;

    // Validate the selected adventurer number.
    if (adventurerChoice < 1 || adventurerChoice > adventurers.size()) {
        cout << "Invalid adventurer number." << endl;
        return;
    }

    // Check whether the selected adventurer is available.
    if (adventurers[adventurerChoice - 1].getAdventurerStatus() != "Available") {
        cout << "This adventurer is not available." << endl;
        return;
    }

    // Assign the quest and update both statuses.
    quests[questChoice - 1].setQuestStatus("Assigned");

    quests[questChoice - 1].setAssignedAdventurer(adventurers[adventurerChoice - 1].getAdventurerName());

    adventurers[adventurerChoice - 1].setAdventurerStatus("Assigned");

    cout << endl;
    cout << "Quest successfully assigned!" << endl;
    cout << adventurers[adventurerChoice - 1].getAdventurerName() << " has been assigned to " << quests[questChoice - 1].getQuestName() << "." << endl;
}

void Guild::saveGuild() const {
    ofstream outputFile;

    string fileName = "data/" + guildName + "_guild.txt";

    outputFile.exceptions(ofstream::failbit);

    try {
        outputFile.open(fileName);

        outputFile << guildName << endl;
        outputFile << guildGold << endl;
        outputFile << guildPopularity << endl;
        outputFile << guildMaster.getPlayerName() << endl;
        outputFile << guildMaster.getPlayerLevel() << endl;
        outputFile << guildMaster.getPlayerExperience() << endl;

        cout << "Guild saved successfully!" << endl;
    }
    catch (ios_base::failure& excpt) {
        cout << "Error saving guild: " << excpt.what() << endl;
    }

    if (outputFile.is_open()) {
        outputFile.close();
    }
}

bool Guild::loadGuild(string name) {
    ifstream inputFile;

    string savedGuildName;
    string playerName;
    string fileName = "data/" + name + "_guild.txt";

    int savedGold;
    int savedPopularity;
    int playerLevel;
    int playerExperience;

    inputFile.exceptions(ifstream::failbit);

    try {
        inputFile.open(fileName);

        getline(inputFile, savedGuildName);

        inputFile >> savedGold;
        inputFile >> savedPopularity;

        inputFile.ignore();

        getline(inputFile, playerName);

        inputFile >> playerLevel;
        inputFile >> playerExperience;

        if (savedGuildName != name) {
            cout << "No saved guild found with that name." << endl;
            inputFile.close();
            return false;
        }

        guildName = savedGuildName;
        guildGold = savedGold;
        guildPopularity = savedPopularity;

        guildMaster = Player(playerName, playerLevel, playerExperience);

        cout << endl;
        cout << "Guild loaded successfully!" << endl;

        inputFile.close();
        return true;
    }
    catch (ios_base::failure& excpt) {
        cout << "Error loading guild: " << excpt.what() << endl;

        if (inputFile.is_open()) {
            inputFile.close();
        }

        return false;
    }
}

void Guild::saveAdventurers() const {
    ofstream outputFile;

    string fileName = "data/" + guildName + "_adventurers.txt";

    outputFile.exceptions(ofstream::failbit);

    try {
        outputFile.open(fileName);

        for (int i = 0; i < adventurers.size(); i++) {
            outputFile << adventurers[i].getAdventurerName() << endl;
            outputFile << adventurers[i].getAdventurerLevel() << endl;
            outputFile << adventurers[i].getAdventurerRank() << endl;
            outputFile << adventurers[i].getAdventurerStatus() << endl;
        }

        cout << "Adventurers saved successfully!" << endl;
    }
    catch (ios_base::failure& excpt) {
        cout << "Error saving adventurers: " << excpt.what() << endl;
    }

    if (outputFile.is_open()) {
        outputFile.close();
    }
}

void Guild::loadAdventurers() {
    ifstream inputFile;

    string adventurerName;
    string adventurerRank;
    string adventurerStatus;
    string fileName = "data/" + guildName + "_adventurers.txt";

    int adventurerLevel;

    inputFile.exceptions(ifstream::failbit);

    try {
        inputFile.open(fileName);

        inputFile.exceptions(ios::goodbit);

        adventurers.clear();

        while (getline(inputFile, adventurerName)) {
            inputFile >> adventurerLevel;
            inputFile.ignore();

            getline(inputFile, adventurerRank);
            getline(inputFile, adventurerStatus);

            Adventurer newAdventurer(
                adventurerName,
                adventurerLevel,
                adventurerRank,
                adventurerStatus
            );

            adventurers.push_back(newAdventurer);
        }

        cout << "Adventurers loaded successfully!" << endl;
    }
    catch (ios_base::failure& excpt) {
        cout << "Error loading adventurers: " << excpt.what() << endl;
    }

    if (inputFile.is_open()) {
        inputFile.close();
    }
}

void Guild::saveQuests() const {
    ofstream outputFile;

    string fileName = "data/" + guildName + "_quests.txt";

    outputFile.exceptions(ofstream::failbit);

    try {
        outputFile.open(fileName);

        for (int i = 0; i < quests.size(); i++) {
            outputFile << quests[i].getQuestName() << endl;
            outputFile << quests[i].getQuestPayment() << endl;
            outputFile << quests[i].getQuestDifficulty() << endl;
            outputFile << quests[i].getQuestStatus() << endl;
            outputFile << quests[i].getAssignedAdventurer() << endl;
        }

        cout << "Quests saved successfully!" << endl;
    }
    catch (ios_base::failure& excpt) {
        cout << "Error saving quests: " << excpt.what() << endl;
    }

    if (outputFile.is_open()) {
        outputFile.close();
    }
}

void Guild::loadQuests() {
    ifstream inputFile;

    string questName;
    string questStatus;
    string assignedAdventurerName;
    string fileName = "data/" + guildName + "_quests.txt";

    int questPayment;
    int questDifficulty;

    inputFile.exceptions(ifstream::failbit);

    try {
        inputFile.open(fileName);

        inputFile.exceptions(ios::goodbit);

        quests.clear();

        while (getline(inputFile, questName)) {
            inputFile >> questPayment;
            inputFile >> questDifficulty;
            inputFile.ignore();

            getline(inputFile, questStatus);
            getline(inputFile, assignedAdventurerName);

            Quest newQuest(questName, questPayment, questDifficulty);

            newQuest.setQuestStatus(questStatus);
            newQuest.setAssignedAdventurer(assignedAdventurerName);

            quests.push_back(newQuest);
        }

        cout << "Quests loaded successfully!" << endl;
    }
    catch (ios_base::failure& excpt) {
        cout << "Error loading quests: " << excpt.what() << endl;
    }

    if (inputFile.is_open()) {
        inputFile.close();
    }
}
