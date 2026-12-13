
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QPushButton>
#include <QLabel>

#include "../Game.h"

class MainWindow : public QWidget
{
private:
    QPushButton* cells[3][3];

    QPushButton* twoPlayerButton;
    QPushButton* computerButton;
    QPushButton* resetButton;

    QLabel* statusLabel;

    Game game;

    void handleMove(int row, int col);
    void updateBoard();

    void startTwoPlayerGame();
    void startComputerGame();
    void resetBoard();

public:
    MainWindow();
};

#endif
