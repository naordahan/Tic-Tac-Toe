#include "Coordinate.hpp"
class Spot {
public:
    Coordinate coord;
    char symbol;
    Spot(const Coordinate& coord, char symbol) : coord(coord), symbol(symbol) {}
};
