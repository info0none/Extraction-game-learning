#pragma once

class Player
{
public:
    void TakeDamage(int damage);
    int GetHealth();
private:
    int health = 100;
};