#pragma once
#include <vector>
#include <iostream>

class Board {
public:
    Board(int size);
    void display();
    bool makeMove(int row, int col, char player);
    bool checkWin(char player);
    bool isFull();
    ~Board();
    friend std::ostream& operator<<(std::ostream& os, const Board& board);

    private:
    Board *board;
    const int SIZE;
};
