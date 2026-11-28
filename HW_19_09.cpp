
#include <iostream>
#include "Player.h"

using namespace std;

int main()
{
    Player player1("Max", 100, 5);
    Player player2("Alex", 80, 3);
    Player player3;

    cout << "Number of players: "
        << Player::getPlayerCount() << endl;

    cout << "\nPlayer 1:" << endl;
    player1.printStats();

    cout << "\nPlayer 2:" << endl;
    player2.printStats();

    cout << "\nPlayer 3:" << endl;
    player3.printStats();

    cout << "\nPlayer 1 takes 30 damage:" << endl;
    player1.takeDamage(30);
    player1.printStats();

    cout << "\nPlayer 1 heals 20 HP:" << endl;
    player1.heal(20);
    player1.printStats();

    cout << "\nPlayer 1 levels up:" << endl;
    player1.levelUp();
    player1.printStats();

    cout << "\nChanging player 2 name:" << endl;
    player2.setName("Alexander");
    player2.printStats();

    player2.setHealth(50);
    cout << "\nPlayer 2 after changing health:" << endl;
    player2.printStats();

    cout << "\nTotal players: "
        << Player::getPlayerCount() << endl;

    return 0;
}
