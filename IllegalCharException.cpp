#include "IllegalCharException.hpp"

IllegalCharException::IllegalCharException(char c) : c(c) {}

std::string IllegalCharException::theChar() const
{
    return std::string(1, c);
}
