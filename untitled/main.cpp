#include <bits/stdc++.h>
using namespace std;

#ifdef _WIN32
    #define CLEAR_COMMAND "cls"
#else
    #define CLEAR_COMMAND "clear"
#endif

char square[10] = {'o', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

void display(string player1, string player2)
{
    int _ = system(CLEAR_COMMAND); (void)_;  // تجاهل النتيجة بدون تحذير
    cout << "\n\n\tTic Tac Toe\n\n";

    cout << player1 << " (X)  -  " << player2 << " (O)\n\n\n";

    cout << "     |     |     \n";
    cout << "  " << square[1] << "  |  " << square[2] << "  |  " << square[3] << "\n";
    cout << "||_\n";
    cout << "     |     |     \n";
    cout << "  " << square[4] << "  |  " << square[5] << "  |  " << square[6] << "\n";
    cout << "||_\n";
    cout << "     |     |     \n";
    cout << "  " << square[7] << "  |  " << square[8] << "  |  " << square[9] << "\n";
    cout << "     |     |     \n\n";
}

int checkWinner()
{
    // صفوف
    if (square[1]==square[2] && square[2]==square[3]) return 1;
    if (square[4]==square[5] && square[5]==square[6]) return 1;
    if (square[7]==square[8] && square[8]==square[9]) return 1;

    // أعمدة
    if (square[1]==square[4] && square[4]==square[7]) return 1;
    if (square[2]==square[5] && square[5]==square[8]) return 1;
    if (square[3]==square[6] && square[6]==square[9]) return 1;

    // قطرين
    if (square[1]==square[5] && square[5]==square[9]) return 1;
    if (square[3]==square[5] && square[5]==square[7]) return 1;

    // تعادل
    for (int i = 1; i <= 9; i++)
        if (square[i] == ('0' + i))
            return -1; // لا يزال فيه أماكن فاضية

    return 0; // تعادل
}

void printResult(string player1, string player2, int result, int playernum)
{
    int _ = system(CLEAR_COMMAND); (void)_;
    if(result == 1)
    {
        if(playernum % 2 == 1)
            cout << player1 << " wins!\n";
        else
            cout << player2 << " wins!\n";
    }
    else
    {
        cout << "\nGame draw!\n";
    }
}

void GAME(string player1, string player2)
{
    int player = 1, choice, result;
    char mark;
    string currentPlayer;

    do
    {
        display(player1, player2);
        if (player % 2 == 1)
        {
            currentPlayer = player1;
            mark = 'X';
        }
        else
        {
            currentPlayer = player2;
            mark = 'O';
        }

        cout << "Player " << currentPlayer << " (" << mark << "), Enter number: ";
        cin >> choice;

        if (choice >= 1 && choice <= 9 && square[choice] == ('0' + choice))
        {
            square[choice] = mark;
        }
        else
        {
            cout << "\nInvalid move, try again\n";
            cin.ignore();
            cin.get();
            player--;
        }

        player++;
        result = checkWinner();
    }
    while(result == -1);

    printResult(player1, player2, result, --player);
}

int main()
{
    cout << "\n\n\t\tTic Tac Toe\n\n";
    string player1, player2;
    cout << "Enter player1 name: ";
    cin >> player1;
    cout << "Enter player2 name: ";
    cin >> player2;

    GAME(player1, player2);

    return 0;
}