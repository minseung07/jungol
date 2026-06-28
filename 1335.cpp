#include <bits/stdc++.h> 
using namespace std;

int white = 0;
int blue = 0;

void solve(int x, int y, int size, vector<vector<int>> &A) {
    int color = A[x][y];
    bool same_color = true;

    for (int i = x; i < x + size; i++) {
        for (int j = y; j < y + size; j++) {
            if (A[i][j] != color) {
                same_color = false;
                break;
            }
        }
        if (!same_color) break;
    }

    if (same_color) {
        if (color == 0) white++;
        else blue++;
        return;
    }

    int n_size = size / 2;
    solve(x, y, n_size, A);
    solve(x, y+n_size, n_size, A);
    solve(x+n_size, y, n_size, A);
    solve(x+n_size, y+n_size, n_size, A);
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

    solve(0, 0, n, A);
    cout << white << '\n' << blue << '\n';

    return 0;
}