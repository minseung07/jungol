#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    stack<int> A;
    while (n--) {
        string command;
        cin >> command;
        if (command == "i") {
            int a;
            cin >> a;
            A.push(a);
        }
        else if (command == "o") {
            if (A.empty()) cout << "empty" << '\n';
            else {
                cout << A.top() << '\n';
                A.pop();
            }
        }
        else if (command == "c") {
            cout << A.size() << '\n';
        }
    }

    return 0;
}