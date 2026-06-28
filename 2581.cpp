#include <bits/stdc++.h> 
using namespace std;

long long solve(vector<long long> &A, vector<long long> &sA, long long x) {
    long long idx = lower_bound(A.begin(), A.end(), x) - A.begin();
    return sA[idx] + (A.size() - idx) * x;
}


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<long long> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    long long m;
    cin >> m;

    sort(A.begin(), A.end());

    vector<long long> sA(n+1);
    sA[0] = 0;
    for (long long i = 0; i < n; i++) {
        sA[i+1] = sA[i] + A[i];
    }
    
    long long low = 0, high = A.back(), ans = 0;
    long long mid = (low + high) / 2;
    while (low <= high) {
        mid = (low + high) / 2;
        long long cur = solve(A, sA, mid);
        if (cur <= m) {
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    cout << ans << '\n';



    return 0;
}