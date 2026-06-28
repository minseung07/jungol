#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    map<string, int> A;

    int idx = 1;
    while (true) {
        string name;
        cin >> name;
        if (name == "end") {
            break;
        }
        A[name] = idx;
        idx += 1;
    }

    cout << A.size() << '\n';
    for (auto &[name, idx] : A) {
        cout << name << " " << idx << '\n';
    }

    return 0;
}