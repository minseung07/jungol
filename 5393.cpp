#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    unordered_map<string, unordered_map<string, int>> A;
    while (n--) {
        string city, state;
        cin >> city >> state;
        A[state][city.substr(0, 2)] += 1;
    }

    long long res = 0;
    for (auto &[state, B] : A) {
        for (auto &[city, cnt] : B) {
            if (city == state) continue;
            res += cnt * A[city][state];
        }
    }

    cout << res / 2 << '\n';

    return 0;
}