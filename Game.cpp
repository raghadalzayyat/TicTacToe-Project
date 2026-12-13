
#include "Game.h"
#include "MinimaxStrategy.h"

Game::Game()
{
    player1 = nullptr;
    player2 = nullptr;
    currentPlayer = nullptr;
    gameOver = false;
}

Game::~Game()
{
    delete player1;
    delete player2;
}

void Game::startTwoPlayerGame()
{
    delete player1;
    delete player2;

    player1 = new HumanPlayer('X');
    player2 = new HumanPlayer('O');

    currentPlayer = player1;
    board.reset();
    gameOver = false;
}

void Game::startComputerGame()
{
    delete player1;
    delete player2;

    player1 = new HumanPlayer('X');
    player2 = new ComputerPlayer('O', new MinimaxStrategy());

    currentPlayer = player1;
    board.reset();
    gameOver = false;
}

bool Game::makeMove(int row, int col)
{
    if (gameOver || currentPlayer == nullptr)
        return false;

    if (!currentPlayer->makeMove(board, row, col))
        return false;

    if (checkGameOver())
        return true;

    switchPlayer();

    if (dynamic_cast<ComputerPlayer*>(currentPlayer) != nullptr)
    {
        currentPlayer->makeMove(board);

        if (checkGameOver())
            return true;

        switchPlayer();
    }

    return true;
}

bool Game::checkGameOver()
{
    if (board.checkWinner(currentPlayer->getSymbol()))
    {
        gameOver = true;
        return true;
    }

    if (board.isFull())
    {
        gameOver = true;
        return true;
    }

    return false;
}

void Game::switchPlayer()
{
    if (currentPlayer == player1)
        currentPlayer = player2;
    else
        currentPlayer = player1;
}

void Game::resetGame()
{
    board.reset();
    currentPlayer = player1;
    gameOver = false;
}

Board& Game::getBoard()
{
    return board;
}

Player* Game::getCurrentPlayer()
{
    return currentPlayer;
}

bool Game::isGameOver()
{
    return gameOver;
}
