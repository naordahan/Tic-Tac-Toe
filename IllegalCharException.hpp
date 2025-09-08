#include <exception>
#include <string> 
class IllegalCharException : public std::exception
{
public:
    char c;
    IllegalCharException(char c);
    std::string theChar() const;
};