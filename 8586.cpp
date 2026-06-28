#include <bits/stdc++.h> 
using namespace std;

array<int, 5> A[100000];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x, y, z, w, k;
        cin >> x >> y >> z >> w >> k;
        A[i] = {x, -y, z, -w, k};
    }
    sort(A, A + n);
    for (int i = 0; i < n; i++) {
        cout << A[i][0] << " " << -A[i][1] << " " << A[i][2] << " " << -A[i][3] << " " << A[i][4] << '\n';
    }


    return 0;
}