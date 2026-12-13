
#include "MinimaxStrategy.h"
#include <algorithm>

bool MinimaxStrategy::chooseMove(Board& board, int& row, int& col)
{
    int bestScore = -1000;
    bool foundMove = false;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board.getCell(i, j) == ' ')
            {
                Board tempBoard = board;
                tempBoard.makeMove(i, j, 'O');

                int score = minimax(tempBoard, false);

                if (!foundMove || score > bestScore)
                {
                    bestScore = score;
                    row = i;
                    col = j;
                    foundMove = true;
                }
            }
        }
    }

    return foundMove;
}

int MinimaxStrategy::minimax(Board board, bool isMaximizing)
{
    if (board.checkWinner('O'))
        return 10;

    if (board.checkWinner('X'))
        return -10;

    if (board.isFull())
        return 0;

    if (isMaximizing)
    {
        int bestScore = -1000;

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                if (board.getCell(i, j) == ' ')
                {
                    Board tempBoard = board;
                    tempBoard.makeMove(i, j, 'O');

                    int score = minimax(tempBoard, false);

                    bestScore = std::max(bestScore, score);
                }
            }
        }

        return bestScore;
    }
    else
    {
        int bestScore = 1000;

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                if (board.getCell(i, j) == ' ')
                {
                    Board tempBoard = board;
                    tempBoard.makeMove(i, j, 'X');

                    int score = minimax(tempBoard, true);

                    bestScore = std::min(bestScore, score);
                }
            }
        }

        return bestScore;
    }
}
