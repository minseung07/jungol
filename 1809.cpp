#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> H(n);
    for (int i = 0; i < n; i++) {
        cin >> H[i];
    }
    vector<int> C(n, 0);
    vector<int> check;
    for (int i = n - 1; i >= 0; i--) {
        while (!check.empty() && H[check.back()] < H[i]) {
            C[check.back()] = i+1;
            check.pop_back();
        }
        check.push_back(i);
    }

    for (int i = 0; i < n; i++) {
        cout << C[i] << " ";
    }

    return 0;
}