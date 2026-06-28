#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll solve(vector<ll> &A, ll x) {
    ll cur = A[0], cnt = 1;
    for (ll i = 1; i < A.size(); i++) {
        if (A[i] - cur >= x) {
            cur = A[i];
            cnt += 1;
        }
    }
    return cnt;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, k;
    cin >> n >> k;

    vector<ll> A(n);
    for (ll i = 0; i < n; i++) cin >> A[i];
    sort(A.begin(), A.end());

    ll low = 0, high = A.back() - A.front(), ans = 0;
    ll mid = (low + high) / 2;
    while (low <= high) {
        mid = (low + high) / 2;
        ll x = solve(A, mid);
        if (x >= k) {
            ans = mid;
            low = mid + 1;
        }
        else high = mid - 1;
    }

    cout << ans << '\n';
    
}