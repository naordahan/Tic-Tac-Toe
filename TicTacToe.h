#include  "Board.h"
#include "Player.h"

class TicTacToe{
public:
    TicTacToe(size_t size);
    TicTacToe(const TicTacToe& other);
    ~TicTacToe();
    void Play();
    Player& winner();
    Board& board();
    TicTacToe(int size);
    TicTacToe(const TicTacToe& other);
    TicTacToe& operator=(const TicTacToe& other);
    void play(Player& xPlayer, Player& oPlayer);
    friend ostream& operator<<(const ostream& os, const TicTacToe& game);
    TicTacToe& operator=(const TicTacToe& other);
    Board board;
    char currentPlayer;
    bool isGameOver;


};