
#include "MainWindow.h"

#include <QVBoxLayout>
#include <QGridLayout>
#include <QFont>
#include <QString>

MainWindow::MainWindow()
{
    setWindowTitle("Tic-Tac-Toe");
    resize(500, 600);

    QVBoxLayout* mainLayout = new QVBoxLayout(this);

    statusLabel = new QLabel("Choose a game mode");
    statusLabel->setAlignment(Qt::AlignCenter);
    statusLabel->setFont(QFont("Arial", 18, QFont::Bold));

    mainLayout->addWidget(statusLabel);

    twoPlayerButton = new QPushButton("Two Players");
    computerButton = new QPushButton("Play Against Computer");
    resetButton = new QPushButton("New Game");

    mainLayout->addWidget(twoPlayerButton);
    mainLayout->addWidget(computerButton);

    QGridLayout* grid = new QGridLayout();

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cells[i][j] = new QPushButton("");
            cells[i][j]->setMinimumSize(100, 100);
            cells[i][j]->setFont(QFont("Arial", 32, QFont::Bold));

            grid->addWidget(cells[i][j], i, j);

            connect(cells[i][j], &QPushButton::clicked,
                    this, [this, i, j]()
                    {
                        handleMove(i, j);
                    });
        }
    }

    mainLayout->addLayout(grid);
    mainLayout->addWidget(resetButton);

    connect(twoPlayerButton, &QPushButton::clicked,
            this, &MainWindow::startTwoPlayerGame);

    connect(computerButton, &QPushButton::clicked,
            this, &MainWindow::startComputerGame);

    connect(resetButton, &QPushButton::clicked,
            this, &MainWindow::resetBoard);
}

void MainWindow::startTwoPlayerGame()
{
    game.startTwoPlayerGame();

    statusLabel->setText("Player X's turn");

    updateBoard();
}

void MainWindow::startComputerGame()
{
    game.startComputerGame();

    statusLabel->setText("Your turn (X)");

    updateBoard();
}

void MainWindow::handleMove(int row, int col)
{
    if (!game.makeMove(row, col))
        return;

    updateBoard();

    Board& board = game.getBoard();

    if (board.checkWinner('X'))
    {
        statusLabel->setText("Player X wins!");
    }
    else if (board.checkWinner('O'))
    {
        statusLabel->setText("Player O wins!");
    }
    else if (board.isFull())
    {
        statusLabel->setText("It's a draw!");
    }
    else if (game.getCurrentPlayer()->getSymbol() == 'X')
    {
        statusLabel->setText("Player X's turn");
    }
    else
    {
        statusLabel->setText("Player O's turn");
    }
}

void MainWindow::updateBoard()
{
    Board& board = game.getBoard();

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            char value = board.getCell(i, j);

            if (value == ' ')
                cells[i][j]->setText("");
            else
                cells[i][j]->setText(QString(value));

            cells[i][j]->setEnabled(
                !game.isGameOver() && value == ' '
            );
        }
    }
}

void MainWindow::resetBoard()
{
    if (game.getCurrentPlayer() == nullptr)
    {
        statusLabel->setText("Choose a game mode");
        return;
    }

    game.resetGame();

    statusLabel->setText(
        game.getCurrentPlayer()->getSymbol() == 'X'
        ? "Player X's turn"
        : "Player O's turn"
    );

    updateBoard();
}
