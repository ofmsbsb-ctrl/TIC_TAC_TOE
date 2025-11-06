       //TIC TAE TOE project......
#include <iostream>
#include <vector>
using namespace std;
int sum(int a, int b, int c) {
    return a + b + c;
}
void printBoard(const vector<int>& xState, const vector<int>& zState) {
    char board[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int index = i * 3 + j;
            board[i][j] = (xState[index] == 1) ? 'X' : ((zState[index] == 1) ? 'O' : (index + '1'));
        }
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) {
                cout << " | ";
            }
        }
        cout << endl;
        if (i < 2) {
            cout << "--|---|---" << endl;
        }
    }
}
int checkWin(const vector<int>& xState, const vector<int>& zState) {
    vector<vector<int>> wins = {{0, 1, 2}, {3, 4, 5}, {6, 7, 8},
                                {0, 3, 6}, {1, 4, 7}, {2, 5, 8},
                                {0, 4, 8}, {2, 4, 6}};
    for (const vector<int>& win : wins) {
        if (sum(xState[win[0]], xState[win[1]], xState[win[2]]) == 3) {
            cout << "X Won the match" << endl;
            return 1;
        } else if (sum(zState[win[0]], zState[win[1]], zState[win[2]]) == 3) {
            cout << "O Won the match" << endl;
            return 0;
        }
    }
    return -1;
}
int main() {
    vector<int> xState(9, 0);
    vector<int> zState(9, 0);
    int turn = 1;
    cout << "Welcome to Tic Tac Toe" << endl;
    while (true) {
        printBoard(xState, zState);
        if (turn == 1) {
            cout << "X's Chance" << endl;
            int value;
            do {
                cout << "Please enter a valid position (1-9): ";
                cin >> value;
            } while (value < 1 || value > 9 || xState[value - 1] != 0 || zState[value - 1] != 0);
            value--;
            xState[value] = 1;
        } else {
            cout << "O's Chance" << endl;
            int value;
            do {
                cout << "Please enter a valid position (1-9): ";
                cin >> value;
            } while (value < 1 || value > 9 || xState[value - 1] != 0 || zState[value - 1] != 0);
            value--;
            zState[value] = 1;
        }
        int cwin = checkWin(xState, zState);
        if (cwin != -1) {
            cout << "Match over" << endl;
            break;
        }
        turn = 1 - turn;
    }
    return 0;
}
