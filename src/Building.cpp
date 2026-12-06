#include "Building.h"
#include <iostream>

Building::Building(string name, int level) {
    buildingName = name;
    buildingLevel = level;
}

string Building::getBuildingName() const {
    return buildingName;
}

int Building::getBuildingLevel() const {
    return buildingLevel;
}

void Building::setBuildingLevel(int level) {
    buildingLevel = level;
}

void Building::displayBuildingInfo() const {
    cout << buildingName << " - Level " << buildingLevel << endl;
}