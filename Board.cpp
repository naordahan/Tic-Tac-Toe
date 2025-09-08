#include "Board.h"

Board::Board(int size) : SIZE(size) {
    grid.resize(SIZE, std::vector<char>(SIZE, '.'));
}

