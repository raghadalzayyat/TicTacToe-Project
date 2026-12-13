#include "RandomStrategy.h"
#include <cstdlib>
#include <ctime>

bool RandomStrategy::chooseMove(Board& board, int& row, int& col)
{
    int availableCells[9][2];
    int count = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board.getCell(i, j) == ' ')
            {
                availableCells[count][0] = i;
                availableCells[count][1] = j;
                count++;
            }
        }
    }

    if (count == 0)
        return false;

    static bool seeded = false;

    if (!seeded)
    {
        srand(static_cast<unsigned int>(time(nullptr)));
        seeded = true;
    }

    int choice = rand() % count;

    row = availableCells[choice][0];
    col = availableCells[choice][1];

    return true;
}