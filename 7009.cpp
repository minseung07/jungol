#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    sort(A.begin(), A.end());

    vector<int> R;
    while (q--) {
        int b;
        cin >> b;
        if (!binary_search(A.begin(), A.end(), b)) {
            R.push_back(b);
        }
    }

    if (R.empty()) cout << -1 << '\n';
    else {
        for (int i = 0; i < R.size(); i++) {
            cout << R[i] << " ";
        }
    }

    return 0;
}