#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    struct Data {
        string name;
        int age;
        double blood;
        bool operator<(const Data &others) const{
            if (blood != others.blood) {
                return blood < others.blood;
            }
            return age < others.age;
        }
    };

    priority_queue<Data> pq;

    int n;
    cin >> n;
    while (n--) {
        string command;
        cin >> command;
        if (command == "push") {
            string name;
            int age;
            double blood;
            cin >> name >> age >> blood;
            pq.push({name, age, blood});
        }
        else {
            if (!pq.empty()) {
                cout << pq.top().name << '\n';
                pq.pop();
            }
        }
    }

    return 0;
}