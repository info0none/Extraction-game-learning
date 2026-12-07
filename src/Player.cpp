#include "Player.h"

void Player::TakeDamage(int damage)
{
    health -= damage;
}

int Player::GetHealth()
{
    return health;
}