#include <iostream>
#include <vector>

using namespace std;

vector<string> board(8);

int countWays(int row,
              vector<bool>& columns,
              vector<bool>& diag1,
              vector<bool>& diag2) {
    if (row == 8) {
        return 1;
    }

    int ways = 0;

    for (int col = 0; col < 8; col++) {
        if (board[row][col] == '*') continue;

        int d1 = row - col + 7;
        int d2 = row + col;

        if (columns[col] || diag1[d1] || diag2[d2]) continue;

        columns[col] = diag1[d1] = diag2[d2] = true;

        ways += countWays(row + 1, columns, diag1, diag2);

        columns[col] = diag1[d1] = diag2[d2] = false;
    }

    return ways;
}

int main() {
    for (int i = 0; i < 8; i++) {
        cin >> board[i];
    }

    vector<bool> columns(8, false);
    vector<bool> diag1(15, false);
    vector<bool> diag2(15, false);

    cout << countWays(0, columns, diag1, diag2) << '\n';
}