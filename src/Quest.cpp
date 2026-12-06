#include "Quest.h"
#include <iostream>

Quest::Quest(string name, int payment, int difficulty) {
    questName = name;
    questPayment = payment;
    questDifficulty = difficulty;
    questStatus = "Available";
    assignedAdventurer = "None";
}

string Quest::getQuestName() const {
    return questName;
}

int Quest::getQuestPayment() const {
    return questPayment;
}

int Quest::getQuestDifficulty() const {
    return questDifficulty;
}

string Quest::getQuestStatus() const {
    return questStatus;
}

string Quest::getAssignedAdventurer() const {
    return assignedAdventurer;
}

void Quest::setQuestStatus(string status) {
    questStatus = status;
}

void Quest::setAssignedAdventurer(string name) {
    assignedAdventurer = name;
}

void Quest::displayQuestInfo() const {
    cout << endl;
    cout << "Quest Name: " << questName << endl;
    cout << "Payment: " << questPayment << " gold" << endl;
    cout << "Difficulty: " << questDifficulty << endl;
    cout << "Status: " << questStatus << endl;
    cout << "Assigned Adventurer: " << assignedAdventurer << endl;
}