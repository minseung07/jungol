#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    priority_queue<int, vector<int>, greater<int>> A;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        A.push(x);
    }
    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int y;
        cin >> y;
        int temp = A.top();
        A.pop();
        A.push(temp + y);
    }
    while (!A.empty()) {
        cout << A.top() << " ";
        A.pop();
    }

    return 0;
}