#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    map<int, int> A;

    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        string command;
        cin >> command;
        if (command == "a") {
            int x;
            cin >> x;
            A[x] += 1;
        }
        else if (command == "f") {
            int x;
            cin >> x;
            if (A.find(x) != A.end()) {
                cout << "YES " << A[x] << '\n';
            }
            else {
                cout << "NO" << '\n';
            }
        }
        else if (command == "c") {
            cout << A.size() << '\n';
        }
    }

    return 0;
}