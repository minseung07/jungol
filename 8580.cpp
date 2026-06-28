#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<vector<int>> V(n);

    for (int i = 0; i < n; i++) {
        int len;
        cin >> len;
        V[i].resize(len);
        for (int j = 0; j < len; j++) {
            cin >> V[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        int order;
        cin >> order;
        for (int j = 0; j < V[order].size(); j++) {
            cout << V[order][j] << (j == V[order].size() ? "": " ");
        }
        cout << '\n';
    }

    return 0;
}