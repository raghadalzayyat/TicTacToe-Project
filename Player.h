
#ifndef PLAYER_H
#define PLAYER_H

#include "Board.h"

class Player
{
protected:
    char symbol;

public:
    Player(char symbol);

    virtual bool makeMove(Board& board, int row = -1, int col = -1) = 0;

    char getSymbol();

    virtual ~Player();
};

#endif
