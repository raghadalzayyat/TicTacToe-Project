#ifndef COMPUTERPLAYER_H
#define COMPUTERPLAYER_H

#include "Player.h"
#include "Strategy.h"

class ComputerPlayer : public Player
{
private:
    Strategy* strategy;

public:
    ComputerPlayer(char symbol, Strategy* strategy);

    bool makeMove(Board& board, int row = -1, int col = -1) override;

    ~ComputerPlayer();
};

#endif
