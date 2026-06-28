#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, x;
    cin >> n >> x;

    vector<int> A(n, x);
    while (true) {
        string command;
        cin >> command;
        if (command == "i") {
            int x;
            cin >> x;
            A.push_back(x);
        }
        else if (command == "r") {
            if (!A.empty()) A.pop_back();
        }
        else if (command == "s") {
            sort(A.begin(), A.end());
        }
        else if (command == "t") {
            if (!A.empty()) {
                int temp = A[0];
                A[0] = A[A.size() - 1];
                A[A.size() - 1] = temp;
            }
        }
        else if (command == "e") {
            for (auto &a : A) {
                cout << a << " ";
            }
            break;
        }
    }

    return 0;
}