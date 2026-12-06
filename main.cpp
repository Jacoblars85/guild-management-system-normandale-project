#include <iostream>
#include <iomanip>
#include <cctype>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

#include "Guild.h"
#include "Player.h"

void displayMainMenu(string guildName) {
    cout << endl;
    cout << "===== " << guildName << "'s Guild =====" << endl;
    cout << "1. View Guild Information" << endl;
    cout << "2. View Guild Buildings" << endl;
    cout << "3. Recruit an Adventurer" << endl;
    cout << "4. View Adventurers" << endl;
    cout << "5. Search for Adventurer" << endl;
    cout << "6. Generate Quest" << endl;
    cout << "7. Assign Quest" << endl;
    cout << "8. View Quests" << endl;
    cout << "9. Save" << endl;
    cout << "10. Exit" << endl;
}

int main(void) {
    srand(time(0));
    string newPlayerName;
    string newGuildName;
    int choice1;

    // Start Choice
    cout << "Are you wanting to create a new or continue with an existing guild?" << endl; 
    cout << "1. New Guild" << endl; 
    cout << "2. Existing Guild " << endl; 
 
    try {
        cout << "Enter choice: ";
        cin >> choice1;

        if (choice1 != 1 && choice1 != 2)
        {
            throw runtime_error("Invalid menu choice.");
        }
    }
    catch (runtime_error& excpt) {
        cout << excpt.what() << endl;
    }
    
    if (choice1 == 1) {
        cin.ignore();

        cout << "Enter the name of your new player: ";
        getline(cin, newPlayerName);

        cout << "Enter the name of your new guild: ";
        getline(cin, newGuildName);
    }
    else if (choice1 == 2) {
        cout << "Enter the name of your existing guild: ";
        getline(cin, newGuildName);

        // open guild.txt file and find existing guild
    }
    
    Player player(newPlayerName);
    Guild guild(newGuildName, player);

    // Menu Functionality
    int menuChoice = 0;

    while (menuChoice != 10) {
        displayMainMenu(guild.getGuildName());

        try {
            cout << endl;
            cout << "Enter choice: ";
            cin >> menuChoice;

            if (menuChoice < 1 || menuChoice > 10) {
                throw runtime_error("Invalid menu choice.");
            }
        }
        catch (runtime_error& excpt) {
            cout << excpt.what() << endl;
            menuChoice = 0;
        }

        switch (menuChoice) {
            case 1:
                guild.displayGuildInfo();
                break;

            case 2:
                guild.displayBuildings();
                break;

            case 3:
                guild.recruitAdventurer();
                break;

            case 4:
                guild.viewAdventurers();
                break;

            case 5:
                guild.searchAdventurer();
                break;

            case 6:
                guild.generateQuest();
                break;

            case 7:
                guild.assignQuest();
                break;

            case 8:
                guild.viewQuests();
                break;

            case 9:
                guild.saveGuild();
                break;

            case 10:
                cout << "Exiting Guild..." << endl;
                break;
        }

        if (menuChoice != 10 && menuChoice != 4) {
            char continueChoice;

            cout << endl;
            cout << "Enter any character to return to the Main Menu: ";
            cin >> continueChoice;
        }
    }

    return 0;
}