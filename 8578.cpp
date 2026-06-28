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

    int mn = A[1] - A[0];
    for (int i = 1; i < n; i++) {
        mn = min(mn, A[i] - A[i-1]);
    }

    cout << mn << '\n';

    return 0;
}