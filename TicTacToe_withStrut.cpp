#include<iostream>
#include<string>
#include<iomanip>
#include"TicTacToe.h"

using namespace std;

void ticTacToe::play()
{
    bool done = false;
    char player = 'X';
    
    printBoard();

    while (!done)
    {
        done = getXOMove(player);
        if(player == 'X')
            player = 'O';
        else 
            player = 'X';
    }
}
void ticTacToe::printBoard() const
{
    cout << "   1   2   3" << endl << endl;

    for (int row = 0; row < 3; row++)
    {
        cout << row + 1;
        for (int column = 0; column < 3; column++)
        {
            cout << setw(3) << board[row][column];
            if(column !=2)
                cout <<" |";
        }
        cout << endl;
        if(row != 2)
                cout << " ____|____|____" << endl
                     << "     |    |    " << endl;
    }
    cout << endl;
}
bool ticTacToe::isValid(int row, int column) const
{
    if (0 <= row && row <= 2 &&  0<= column && column <= 2 
        && board[row][column] == ' ')
        return true;
    else
        return false;
}
bool ticTacToe::getXOMove(char moveSymbol)
{
    int row, col;
    do
    {
        cout << "Player " << moveSymbol << "Enter move: ";
        cin >> row >> col;
        cout << endl;
    }
    while (!isValid(row -1, col -1));
    
    row --;
    col--;
    numOfMoves++;

    board[row][col] = moveSymbol;
    printBoard();
    status gstatus = gameStatus();
    if (gstatus == WIN)
    {
        cout << "Player " << moveSymbol << " wins!" << endl;
        return true;
    }
    else if (gstatus == DRAW)
    {
        cout << "This game is a draw!";
        return true;
    }
    else 
        return false;
}
status ticTacToe::gameStatus()
{
    for (int row = 0; row < 3; row ++)
    {
        if (board[row][0] != ' ' && (board[row][0] == board[row][1] && board[row][1]
        == board[row][2] ))
            return WIN;
    }
    for (int col = 0; col < 3; col ++)
    {
        if (board[0][col] != ' ' && (board[0][col] == board[1][col]) && (board[1][col]
        == board[2][col] ))
            return WIN;
    }
    if (board[0][0]!= ' ' && (board[0][0] == board[1][1]) && (board[1][1] == board[2][2]))
        return WIN;
    if (board[2][0]!= ' ' && (board[2][0] == board[1][1]) && (board[1][1] == board[0][2]))
        return WIN;
    if(numOfMoves < 9)
        return CONTINUE;
    return DRAW;
}
void ticTacToe::restartGame()
{
    for (int row = 0; row < 3; row++)
        for (int col = 0; col < 3; col++)
            board[row][col] = ' ';
    
            numOfMoves = 0;
}
ticTacToe::ticTacToe()
{
     for (int row = 0; row < 3; row++)
        for (int col = 0; col < 3; col++)
            board[row][col] = ' ';
    
            numOfMoves = 0;
}