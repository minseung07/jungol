#include <bits/stdc++.h> 
using namespace std;

long long power(long long x, long long y, long long mod) {
    if (y == 0) return 1;
    if (y == 1) return x;

    long long p1 = power(x, y / 2, mod);
    long long p1_sq = p1 * p1 % mod;
    if (y % 2 == 0) return p1_sq;
    return p1_sq * x % mod;

}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long mod = 20091024;
    long long x, y;
    cin >> x >> y;

    x = x % mod;
    cout << power(x, y, mod) << '\n';


    return 0;
}