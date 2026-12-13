#ifndef RANDOMSTRATEGY_H
#define RANDOMSTRATEGY_H

#include "Strategy.h"

class RandomStrategy : public Strategy
{
public:
    bool chooseMove(Board& board, int& row, int& col) override;
};

#endif