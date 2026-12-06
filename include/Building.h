#ifndef BUILDING_H
#define BUILDING_H

#include <string>
using namespace std;

class Building {
    private:
        string buildingName;
        int buildingLevel;

    public:
        Building(string name, int level);

        string getBuildingName() const;
        int getBuildingLevel() const;

        void setBuildingLevel(int level);

        void displayBuildingInfo() const;
};

#endif