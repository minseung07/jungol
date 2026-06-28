#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<long long> H(n);
    for (int i = 0; i < n; i++) {
        cin >> H[i];
    }

    vector<long long> L(n, 0);
    vector<long long> R(n, n);

    vector<int> check;
    for (int i = 0; i < n; i++) {
        while (!check.empty() && H[check.back()] > H[i]) {
            R[check.back()] = i;
            check.pop_back();
        }
        check.push_back(i);
    }
    vector<int> check2;
    for (int i = n-1; i >= 0; i--) {
        while (!check.empty() && H[check.back()] > H[i]) {
            L[check.back()] = i+1;
            check.pop_back();
        }
        check.push_back(i);
    }

    long long mx = 0;
    for (int i = 0; i < n; i++) {
        long long width = R[i] - L[i];
        mx = max(mx, width * H[i]);
    }
    
    cout << mx << '\n';
    
    return 0;
}