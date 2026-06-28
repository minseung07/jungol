#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;

    long long mx = 0;
    int mx_idx = 0;

    vector<long long> H(n);
    for (int i = 0; i < n; i++) {
        cin >> H[i];
        if (H[i] > mx) {
            mx = H[i];
            mx_idx = i;
        }
    }

    while (q--) {
        long long x;
        cin >> x;
        if (x == mx) {
            cout << "T" << '\n';
        }
        else if (binary_search(H.begin(), H.begin() + mx_idx, x)) cout << "L" << '\n';
        else if (binary_search(H.begin() + mx_idx, H.end(), x, greater<long long>())) cout << "R" << '\n';
        else cout << "N" << '\n';
    
    }


    return 0;
}