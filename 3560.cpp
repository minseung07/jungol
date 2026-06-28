#include <bits/stdc++.h> 
using namespace std;

void solve(int x, int y, int size, vector<vector<int>> &A, string &res) {
    int color = A[x][y];
    bool same_color = true;
    for (int i = x; i < x + size; i++) {
        for (int j = y; j < y + size; j++) {
            if (color != A[i][j]) {
                same_color = false;
                break;
            }
        }
        if (!same_color) break;
    }

    if (same_color) {
        if (color == 0) res += "0";
        else res += "1";
        return;
    }
    res += "X";

    int n_size = size / 2;
    solve(x, y, n_size, A, res);
    solve(x, y+n_size, n_size, A, res);
    solve(x+n_size, y, n_size, A, res);
    solve(x+n_size, y+n_size, n_size, A, res);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<vector<int>> A(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    string res = "";
    solve(0, 0, n, A, res);

    cout << res << '\n';

    return 0;
}