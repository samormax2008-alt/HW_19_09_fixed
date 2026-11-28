
#include "Player.h"
#include <cstring>

int Player::playerCount = 0;

Player::Player(const char* name, int health, int level)
    : health(health), level(level)
{
    this->name = new char[strlen(name) + 1];
    strcpy_s(this->name, strlen(name) + 1, name);

    playerCount++;
}

Player::Player() : Player("Unknown", 100, 1)
{
}

Player::~Player()
{
    delete[] name;
    playerCount--;
}

const char* Player::getName() const
{
    return name;
}

int Player::getHealth() const
{
    return health;
}

int Player::getLevel() const
{
    return level;
}

void Player::setName(const char* name)
{
    delete[] this->name;

    this->name = new char[strlen(name) + 1];
    strcpy_s(this->name, strlen(name) + 1, name);
}

void Player::setHealth(int health)
{
    if (health >= 0)
    {
        this->health = health;
    }
}

void Player::takeDamage(int damage)
{
    if (damage > 0)
    {
        health -= damage;

        if (health < 0)
        {
            health = 0;
        }
    }
}

void Player::heal(int amount)
{
    if (amount > 0)
    {
        health += amount;

        if (health > 100)
        {
            health = 100;
        }
    }
}

void Player::levelUp()
{
    level++;
}

void Player::printStats() const
{
    std::cout << "Name: " << name << std::endl;
    std::cout << "Health: " << health << std::endl;
    std::cout << "Level: " << level << std::endl;
}

int Player::getPlayerCount()
{
    return playerCount;
}
