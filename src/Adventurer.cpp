#include "Adventurer.h"
#include <iostream>

Adventurer::Adventurer(string name, int level, string rank, string status) {
    adventurerName = name;
    adventurerLevel = level;
    adventurerRank = rank;
    adventurerStatus = status;
}

string Adventurer::getAdventurerName() const {
    return adventurerName;
}

int Adventurer::getAdventurerLevel() const {
    return adventurerLevel;
}

string Adventurer::getAdventurerRank() const {
    return adventurerRank;
}

string Adventurer::getAdventurerStatus() const {
    return adventurerStatus;
}

void Adventurer::setAdventurerLevel(int level) {
    adventurerLevel = level;
}

void Adventurer::setAdventurerRank(string rank) {
    adventurerRank = rank;
}

void Adventurer::setAdventurerStatus(string status) {
    adventurerStatus = status;
}

void Adventurer::displayAdventurerInfo() const {
    cout << endl;
    cout << "Adventurer Name: " << adventurerName << endl;
    cout << "Level: " << adventurerLevel << endl;
    cout << "Rank: " << adventurerRank << endl;
    cout << "Status: " << adventurerStatus << endl;
}