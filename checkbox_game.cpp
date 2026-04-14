#include <iostream>
using namespace std;

char board[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};
char turn = 'X';
int row, column;
bool draw = false;

void display_board() {
    system("cls");
    cout << "\n\n\t Tic Tac Toe Game\n";
    cout << "\t Player 1 [X]\n\t Player 2 [O]\n\n";

    cout << "\t\t " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << endl;
    cout << "\t\t---|---|---\n";
    cout << "\t\t " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << endl;
    cout << "\t\t---|---|---\n";
    cout << "\t\t " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << endl;
}

void player_turn() {
    int choice;

    if (turn == 'X')
        cout << "\nPlayer 1 [X] turn: ";
    else
        cout << "\nPlayer 2 [O] turn: ";

    cin >> choice;

    switch(choice) {
        case 1: 
			row=0; 
			column=0; 
		break;
        
		case 2: 
			row=0; 
			column=1; 
		break;
        
		case 3: 
			row=0; 
			column=2; 
		break;
        
		case 4: 
			row=1; 
			column=0; 
		break;
        
		case 5: 
			row=1; 
			column=1; 
		break;
        
		case 6: 
			row=1; 
			column=2; 
		break;
        
		case 7: 
			row=2; 
			column=0; 
		break;
        
		case 8: 
			row=2; 
			column=1; 
		break;
        
		case 9: 
			row=2; 
			column=2; 
		break;
        
		default:
            cout << "Invalid choice!\n";
            player_turn();
            return;
    }

    if (board[row][column] != 'X' && board[row][column] != 'O') {
        board[row][column] = turn;

        // switch turn
        turn = (turn == 'X') ? 'O' : 'X';
    } else {
        cout << "Box already filled! Try again.\n";
        player_turn();
    }
}

bool gameover() {
    // rows & columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return false;

        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return false;
    }

    // diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return false;

    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return false;

    // check for moves left
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return true;

    draw = true;
    return false;
}

int main() {
    while (gameover()) {
        display_board();
        player_turn();
    }

    display_board();

    if (draw)
        cout << "\nGame Draw!\n";
    else if (turn == 'O')
        cout << "\nPlayer 1 [X] Wins!\n";
    else
        cout << "\nPlayer 2 [O] Wins!\n";

    return 0;
}
