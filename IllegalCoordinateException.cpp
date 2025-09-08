#include "IllegalCoordinateException.hpp"

IllegalCoordinateException::IllegalCoordinateException(int x, int y): x(x), y(y) {}

std::string IllegalCoordinateException::theCoordinate() const
{
    return std::to_string(x) + ", " + std::to_string(y);
}
