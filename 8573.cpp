#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    sort(A.begin(), A.end());

    if (n & 1) {
        cout << A[n/2] << '\n';
    }
    else {
        if (A[n/2-1] == A[n/2]) {
            cout << A[n/2] << '\n';
        }
        else {
            cout << A[n/2-1] << " " << A[n/2] << '\n';
        }
    }

    return 0;
}