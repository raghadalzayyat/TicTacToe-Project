#ifndef MINIMAXSTRATEGY_H
#define MINIMAXSTRATEGY_H

#include "Strategy.h"

class MinimaxStrategy : public Strategy
{
public:
    bool chooseMove(Board& board, int& row, int& col) override;

private:
    int minimax(Board board, bool isMaximizing);
};

#endif