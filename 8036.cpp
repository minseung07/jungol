#include <bits/stdc++.h> 
using namespace std;

struct Point {
    int x, y;
};

bool compareX(const Point &a, const Point &b) {
    if (a.x == b.x) return a.y < b.y;
    return a.x < b.x;
}

bool compareY(const Point &a, const Point &b) {
    if (a.y == b.y) return a.x < b.x;
    return a.y < b.y;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<Point> A(n);
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        A[i] = {x, y};
    }

    long long res = 0;

    sort(A.begin(), A.end(), compareX);
    long long cnt = 1;
    for (int i = 1; i < n; i++) {
        if (A[i].x == A[i-1].x) {
            cnt += 1;
        }
        else {
            res += (cnt * (cnt - 1)) / 2;
            cnt = 1;
        }
    }
    res += (cnt * (cnt - 1)) / 2;

    sort(A.begin(), A.end(), compareY);
    cnt = 1;
    for (int i = 1; i < n; i++) {
        if (A[i].y == A[i-1].y) {
            cnt += 1;
        }
        else {
            res += (cnt * (cnt - 1)) / 2;
            cnt = 1;
        }
    }
    res += (cnt * (cnt - 1)) / 2;

    cout << res << '\n';
    

    return 0;
}