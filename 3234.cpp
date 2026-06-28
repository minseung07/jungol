#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<vector<int>> A(n);
    for (int i = 0; i < n; i++) {
        int p, c;
        cin >> p >> c;
        A[c-1].push_back(p);
    }

    long long res = 0;
    for (int i = 0; i < n; i++) {
        if (A[i].size() >= 2) {
            sort(A[i].begin(), A[i].end());
            for (int j = 1; j < A[i].size() - 1; j++) {
                res += min(A[i][j] - A[i][j-1], A[i][j+1] - A[i][j]);
            }
            res += A[i][1] - A[i][0] + A[i][A[i].size() - 1] - A[i][A[i].size() - 2];
        }
    }
    cout << res << '\n';


    return 0;
}