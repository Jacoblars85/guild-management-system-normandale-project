#include <iostream>
#include <iomanip>
#include <cctype>
#include <vector>
using namespace std;

#include "Guild.h"
#include "Player.h"

int main(void){
    string newGuildName;
    string newPlayerName;

    cout << "Enter the name of player: ";
    getline(cin, newPlayerName);

    cout << "Enter the name of guild: ";
    getline(cin, newGuildName);

    Player player(newPlayerName);

    Guild guild(newGuildName, player);

    guild.displayGuildInfo();

    return 0;
}