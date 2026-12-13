#include "ComputerPlayer.h"

ComputerPlayer::ComputerPlayer(char symbol, Strategy* strategy)
    : Player(symbol)
{
    this->strategy = strategy;
}

bool ComputerPlayer::makeMove(Board& board, int row, int col)
{
    int computerRow;
    int computerCol;

    if (!strategy->chooseMove(board, computerRow, computerCol))
        return false;

    return board.makeMove(computerRow, computerCol, symbol);
}

ComputerPlayer::~ComputerPlayer()
{
    delete strategy;
}