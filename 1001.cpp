#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    while (true) {
        int x, y;
        cin >> x >> y;
        if (x == 0 && y == 0) {
            break;
        }
        if (x < 0 || x > 1000) {
            cout << "INPUT ERROR!" << '\n';
            continue;
        }
        if (y < 0 || y > 4000) {
            cout << "INPUT ERROR!" << '\n';
            continue;
        }


        int a, b;
        a = y / 2 - x;
        b = x - a;
        if ((a + b == x) && (4 * a + 2 * b == y)) {
            if (a >= 0 && b >= 0) {
                cout << a << " " << b << '\n';
            }
            else {
                cout << 0 << '\n';
            }
        }
        else {
            cout << 0 << '\n';
        }
    }

    return 0;
}