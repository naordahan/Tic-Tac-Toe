#pragma once
#include <vector>
#include <iostream>
#include "spot.hpp"
#include "coordinate.hpp"
#include "IllegalCoordinateException.hpp"
#include "IllegalCharException.hpp"

class Board {
public:
    std::vector<Spot> board;  // 1D vector to hold spots
    int SIZE;
    Board(int size);
    Board(const Board& other);
    void display();
    bool makeMove(int row, int col, char player);
    bool checkWin(char player);
    bool isFull();
    ~Board();
    friend std::ostream& operator<<(std::ostream& os, const Board& board);
    Spot& operator[](const Coordinate& coord);
    Board& operator=(char c);
    Board& operator=(const Board& other);
};
