#include <bits/stdc++.h> 
using namespace std;

long long solve(vector<long long> &H, vector<long long> &sH, long long x) {
    int idx = lower_bound(H.begin(), H.end(), x) - H.begin();
    return sH.back() - sH[idx] - x * (H.size() - idx);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n, m;
    cin >> n >> m;
    vector<long long> H(n);
    for (int i = 0; i < n; i++) {
        cin >> H[i];
    }
    sort(H.begin(), H.end());

    vector<long long> sH(n+1);
    sH[0] = 0;
    for (int i = 0; i < n; i++) {
        sH[i+1] = sH[i] + H[i];
    }

    long long low = 0, high = sH.back(), ans = 0;
    long long mid = (low + high) / 2;
    while (low <= high) {
        mid = (low + high) / 2;
        long long x = solve(H, sH, mid);
        if (x >= m) {
            low = mid + 1;
            ans = mid;
        }
        else high = mid - 1;
    }

    cout << ans << '\n';

    return 0;
}