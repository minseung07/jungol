#include<bits/stdc++.h>
using namespace std;

long long solve(vector<long long> &A, long long x) {
    long long cnt = 0, cur = 0;
    for (long long i = 0; i < A.size(); i++) {
        if (cur + A[i]> x) {
            cur = 0;
            cnt += 1;
        }
        cur += A[i];
    }
    if (!(cur == 0)) cnt += 1;
    return cnt;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long n, m;
    cin >> n >> m;

    vector<long long> A(n);
    long long A_sum = 0, A_mx = 0;
    for (long long i = 0; i < n; i++) {
        cin >> A[i];
        A_sum += A[i];
        A_mx = max(A_mx, A[i]);
    }

    long long low = A_mx, high = A_sum, ans = 0;
    long long mid = (low + high) / 2;

    while (low <= high) {
        mid = (low + high) / 2;
        long long k = solve(A, mid);
        if (k <= m) {
            high = mid - 1;
            ans = mid;
        }
        else low = mid + 1;
    }
    
    cout << ans << '\n';

}