#include <stdexcept>
#include <iostream>
#include "coordinate.hpp"

// class IllegalCoordinateException : public std::runtime_error {
// public:
//     IllegalCoordinateException(const std::string& message)
//         : std::runtime_error(message) {}
// };

class IllegalCoordinateException : public std::exception
{
public:
    int x;
    int y;
    IllegalCoordinateException(int x, int y);
    std::string theCoordinate() const;
};