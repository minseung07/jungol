#include <bits/stdc++.h> 
using namespace std;

struct rectangle {
    int a, b;

    rectangle(int _a, int _b) : a(_a), b(_b) {}

    bool operator<(const rectangle& other) const {
        return a * b < other.a * other.b;
    }
    bool operator==(const rectangle& other) const {
        return a * b == other.a * other.b;
    }
    rectangle operator+(const rectangle& other) const {
        return {a + other.a, b + other.b};
    }
};

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;

    rectangle a(x1, y1);
    rectangle b(x2, y2);
    rectangle c(x3, y3);
    rectangle d(x4, y4);

    if (a + b < c + d) {
        cout << "Left Small" << '\n';
    }
    else if (c + d < a + b) {
        cout << "Right Small" << '\n';
    }
    else if (a + b == c + d) {
        cout << "Same" << '\n';
    }

    return 0;
}