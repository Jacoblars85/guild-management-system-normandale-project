#ifndef QUEST_H
#define QUEST_H

#include <string>
using namespace std;

class Quest {
    private:
        string questName;
        int questPayment;
        int questDifficulty;
        string questStatus;
        string assignedAdventurer;

    public:
        Quest(string name, int payment, int difficulty);

        string getQuestName() const;
        int getQuestPayment() const;
        int getQuestDifficulty() const;
        string getQuestStatus() const;
        string getAssignedAdventurer() const;

        void setQuestStatus(string status);
        void setAssignedAdventurer(string name);

        void displayQuestInfo() const;
};

#endif