#include "HumanPlayer.h"

HumanPlayer::HumanPlayer(char symbol) : Player(symbol)
{
}

bool HumanPlayer::makeMove(Board& board, int row, int col)
{
    return board.makeMove(row, col, symbol);
}
