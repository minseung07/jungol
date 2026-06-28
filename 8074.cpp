#include <bits/stdc++.h> 
using namespace std;

struct Data {
    int x, y, z;
};

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    
    queue<Data> qq;
    while (n--) {
        string command;
        cin >> command;
        if (command == "i") {
            int x, y, z;
            cin >> x >> y >> z;
            qq.push({x, y, z});
        }
        else if (command == "o") {
            if (qq.empty()) {
                cout << "empty" << '\n';
            }
            else {
                auto [x, y, z] = qq.front();
                cout << x << " " << y << " " << z << '\n';
                qq.pop();
            }
        }
        else if (command == "c") {
            cout << qq.size() << '\n';
        }
        else if (command == "z") {
            int a;
            cin >> a;
            if (qq.front().z == a) {
                cout << "yes" << '\n';
            }
            else cout << "no" << '\n';
        }
    }

    return 0;
}