#include "Player.h"
#include <iostream>

int main()
{
    Player player;
    player.TakeDamage(40);
    std::cout << player.GetHealth();
}