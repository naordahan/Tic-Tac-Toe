#include <iostream>
#include <string>
#include "Coordinate.hpp"
#include "Board.h"
using namespace std;


class Player{
    public:
    char myChar;
    virtual const string name() const = 0;
    virtual const Coordinate play (const Board& board) = 0; 
    char getChar() const { return myChar; }
};