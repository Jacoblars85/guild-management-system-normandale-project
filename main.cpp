#include <iostream>
#include <iomanip>
#include <cctype>
#include <vector>
using namespace std;

#include "Guild.h"
#include "Player.h"

int main(void) {
    string newPlayerName;
    string newGuildName;
    int choice1;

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
        cout << "Enter the name of your new player: ";
        getline(cin, newPlayerName);

        cout << endl;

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

    cout << endl;
    cout << "===== " << guild.getGuildName() << "'s Guild =====" << endl;
    cout << "1. View Guild Information" << endl;
    cout << "2. View Guild Buildings" << endl;
    cout << "3. Recruit an Adventurer" << endl;
    cout << "4. View Adventurer's" << endl;
    cout << "5. Search for Adventurer" << endl;
    cout << "6. Generate Quest" << endl;
    cout << "7. Assign Quest" << endl;
    cout << "8. View Quest's" << endl;
    cout << "9. Save" << endl;
    cout << "10. Exit" << endl;

    int menuChoice = 0;

    try {
        cout << "Enter choice: ";
        cin >> menuChoice;

        if (menuChoice < 1 || menuChoice > 10)
        {
            throw runtime_error("Invalid menu choice.");
        }
    }
    catch (runtime_error& excpt) {
        cout << excpt.what() << endl;
    }

        switch (menuChoice)
        {
            case 1:
                guild.displayGuildInfo();
                break;

            case 2:
                guild.displayBuildings();
                break;

            case 3:
                cout << "Recruit Adventurer" << endl;
                break;

            case 4:
                cout << "View Adventurers" << endl;
                break;

            case 5:
                cout << "Search Adventurer" << endl;
                break;

            case 6:
                cout << "Generate Quest" << endl;
                break;

            case 7:
                cout << "Assign Quest" << endl;
                break;

            case 8:
                cout << "View Quests" << endl;
                break;

            case 9:
                cout << "Save Guild" << endl;
                break;

            case 10:
                cout << "Exiting Guild..." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    return 0;
}