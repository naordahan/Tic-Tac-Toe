#include "Spot.hpp"
#include "IllegalCoordinateException.hpp"
Spot::Spot() : coord(Coordinate(0, 0)), symbol('.') {}
Spot::Spot(const Coordinate &coord, char symbol) : coord(coord), symbol(symbol) {} 