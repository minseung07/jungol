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

    long long res = 0;
    vector<int> check;
    for (int i = 0; i < n; i++) {
        while (!check.empty() && H[check.back()] <= H[i]) {
            res += i - check.back() - 1;
            check.pop_back();
        }
        check.push_back(i);
    }
    while (!check.empty()) {
        res += n - check.back() - 1;
        check.pop_back();
    }

    cout << res << '\n';

    return 0;
}