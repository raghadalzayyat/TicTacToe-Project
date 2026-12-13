#ifndef GAME_H
#define GAME_H

#include "Board.h"
#include "Player.h"
#include "HumanPlayer.h"
#include "ComputerPlayer.h"

class Game
{
private:
    Board board;

    Player* player1;
    Player* player2;

    Player* currentPlayer;

    bool gameOver;

public:
    Game();
    ~Game();

    void startTwoPlayerGame();
    void startComputerGame();

    bool makeMove(int row, int col);

    bool checkGameOver();
    void switchPlayer();

    void resetGame();

    Board& getBoard();

    Player* getCurrentPlayer();

    bool isGameOver();
};

#endif