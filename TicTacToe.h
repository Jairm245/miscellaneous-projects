#include<iostream>
#include<string>

using namespace std;
enum status {WIN,DRAW,CONTINUE};

class ticTacToe

{
public:

    void play();

    void printBoard() const;

    bool isValid(int x, int y) const;

    bool getXOMove(char moveSymbol);

    status gameStatus();

    void restartGame();

    ticTacToe();

private:

    char board[3][3];

    int numOfMoves;
    
};