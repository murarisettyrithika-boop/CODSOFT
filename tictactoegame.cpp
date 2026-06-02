#include <iostream>
using namespace std;

char board[3][3];

void initializeBoard()
{
    char value = '1';

    for(int r = 0; r < 3; r++)
    {
        for(int c = 0; c < 3; c++)
        {
            board[r][c] = value++;
        }
    }
}

void showBoard()
{
    cout << "\n";

    for(int r = 0; r < 3; r++)
    {
        cout << " ";
        for(int c = 0; c < 3; c++)
        {
            cout << board[r][c];

            if(c < 2)
                cout << " | ";
        }

        if(r < 2)
            cout << "\n-----------\n";
    }

    cout << "\n\n";
}

bool placeMark(int position, char symbol)
{
    int row = (position - 1) / 3;
    int col = (position - 1) % 3;

    if(board[row][col] == 'X' || board[row][col] == 'O')
        return false;

    board[row][col] = symbol;
    return true;
}

bool checkWinner(char symbol)
{
    for(int i = 0; i < 3; i++)
    {
        if(board[i][0] == symbol &&
           board[i][1] == symbol &&
           board[i][2] == symbol)
            return true;

        if(board[0][i] == symbol &&
           board[1][i] == symbol &&
           board[2][i] == symbol)
            return true;
    }

    if(board[0][0] == symbol &&
       board[1][1] == symbol &&
       board[2][2] == symbol)
        return true;

    if(board[0][2] == symbol &&
       board[1][1] == symbol &&
       board[2][0] == symbol)
        return true;

    return false;
}

bool boardFilled()
{
    for(int r = 0; r < 3; r++)
    {
        for(int c = 0; c < 3; c++)
        {
            if(board[r][c] != 'X' && board[r][c] != 'O')
                return false;
        }
    }

    return true;
}

int main()
{
    char replay;

    do
    {
        initializeBoard();

        char currentPlayer = 'X';
        int choice;

        cout << "\n====== TIC TAC TOE ======\n";

        while(true)
        {
            showBoard();

            cout << "Player " << currentPlayer
                 << ", enter position (1-9): ";
            cin >> choice;

            if(choice < 1 || choice > 9)
            {
                cout << "Invalid position!\n";
                continue;
            }

            if(!placeMark(choice, currentPlayer))
            {
                cout << "Position already occupied!\n";
                continue;
            }

            if(checkWinner(currentPlayer))
            {
                showBoard();
                cout << "Player "
                     << currentPlayer
                     << " wins the game!\n";
                break;
            }

            if(boardFilled())
            {
                showBoard();
                cout << "Game Draw!\n";
                break;
            }

            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }

        cout << "\nPlay Again? (Y/N): ";
        cin >> replay;

    } while(replay == 'Y' || replay == 'y');

    cout << "\nThank You For Playing!\n";

    return 0;
}
