#include "Board.h"
#include "Spot.hpp"
#include "IllegalCoordinateException.hpp"
#include "IllegalCharException.hpp"

Board::Board(int size) : SIZE(size) {
    board.resize(SIZE * SIZE);
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            board.at(i * SIZE + j) = Spot(Coordinate(i, j), '.');
        }
    }
}

Board::Board(const Board& other) : SIZE(other.SIZE) {
    board = other.board;
}

Board& Board::operator=(const Board& other) {
    if (this == &other) return *this;
    SIZE = other.SIZE;
    board = other.board;
    return *this;
}

Board::~Board() {
}

Spot& Board::operator[](const Coordinate& coord) {
    int x = coord.x;
    int y = coord.y;
    if (x < 0 || x >= SIZE || y < 0 || y >= SIZE) {
        throw IllegalCoordinateException(x, y);
    }
    return board.at(x * SIZE + y);
}

Board& Board::operator=(char c) {
    if (c != '.' && c != 'X' && c != 'O') {
        throw IllegalCharException(c);
    }
    for (auto& spot : board) {
        spot.symbol = c;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& os, const Board& board) {
    for (int i = 0; i < board.SIZE; ++i) {
        for (int j = 0; j < board.SIZE; ++j) {
            os << board.board.at(i * board.SIZE + j).symbol;
        }
        os << std::endl;
    }
    return os;
}