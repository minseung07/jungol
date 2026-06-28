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
    int q;
    cin >> q;
    vector<int> C(q, -1);
    for (int i = 0; i < q; i++) {
        int x;
        cin >> x;
        int s = 0, e = n-1;
        int m;
        while (s <= e) {
            m = (s + e) / 2;
            if (A[m] < x) s = m + 1;
            else if (A[m] == x) {
                C[i] = m;
                break;
            }
            else e = m - 1;
        }
        cout << C[i] << " ";
    }

    return 0;
}