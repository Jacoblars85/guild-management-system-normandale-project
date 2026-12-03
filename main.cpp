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
    int menuChoice;

    cout << "Are you wanting to create a new or continue with an existing guild?" << endl; 
    cout << "1. New Guild" << endl; 
    cout << "2. Existing Guild " << endl; 
    cout << "Enter choice: ";
    cin >> choice1;

    while (choice1 != 1 || choice1 != 2) {
        cout << "Are you wanting to create a new or continue with an existing guild?" << endl; 
        cout << "1. New Guild" << endl; 
        cout << "2. Existing Guild " << endl; 
        cout << "Enter choice: ";
        cin >> choice1;
    }
    

    if (choice1 == 1) {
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

    cout << "Enter choice: ";
    cin >> menuChoice;

    cout << endl;

    switch (menuChoice) {
    case 1:
        // View Guild Information
        guild.displayGuildInfo();
        break;

    case 2:
        // View Guild Buildings
        guild.displayBuildings();
        break;

    case 3:
        // Recruit an Adventurer
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 4:
        // View Adventurer's
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 5:
        // Search for Adventurer
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 6:
        // Generate Quest
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 7:
        // Assign Quest
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 8:
        // View Quest's
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 9:
        // Save
        cout << "Saving " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    case 10:
        // Exit
        cout << "Exiting " << guild.getGuildName() << "'s Guild..." << endl;
        break;

    default:
        cout << "Invalid choice. Please try again." << endl;
    }

    return 0;
}