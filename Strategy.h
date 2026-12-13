#ifndef STRATEGY_H
#define STRATEGY_H

#include "Board.h"

class Strategy
{
public:
    virtual bool chooseMove(Board& board, int& row, int& col) = 0;

    virtual ~Strategy();
};

#endif
