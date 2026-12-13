
#include "Player.h"

Player::Player(char symbol)
{
    this->symbol = symbol;
}

char Player::getSymbol()
{
    return symbol;
}

Player::~Player()
{
}
