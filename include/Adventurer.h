#ifndef ADVENTURER_H
#define ADVENTURER_H

#include <string>
using namespace std;

class Adventurer {
    private:
        string adventurerName;
        int adventurerLevel;
        string adventurerRank;
        string adventurerStatus;

    public:
        Adventurer(string name, int level, string rank, string status);

        string getAdventurerName() const;
        int getAdventurerLevel() const;
        string getAdventurerRank() const;
        string getAdventurerStatus() const;

        void setAdventurerLevel(int level);
        void setAdventurerRank(string rank);
        void setAdventurerStatus(string status);

        void displayAdventurerInfo() const;
};

#endif