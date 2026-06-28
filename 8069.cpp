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
    while (q--) {
        int b;
        cin >> b;
        int idx = lower_bound(A.begin(), A.end(), b) - A.begin();
        if (idx == n) cout << A[idx-1] << '\n';
        else if (idx == 0) cout << A[idx] << '\n';
        else {
            if ((b - A[idx-1]) > (A[idx] - b)) {
                cout << A[idx] << '\n';
            }
            else cout << A[idx-1] << '\n';
        }
    }

    return 0;
}