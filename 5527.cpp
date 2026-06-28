#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    queue<int> A;
    int total_time = 0;
    while (n--) {
        string command;
        cin >> command;
        if (command == "call") {
            int time;
            cin >> time;
            A.push(time);
            total_time += time;
        }
        else if (command == "wait") {
            int time;
            cin >> time;
            while ((!A.empty()) & time > 0) {
                if (A.front() >= time) {
                    A.front() -= time;
                    total_time -= time;
                    time = 0;
                    if (A.front() == 0) {
                        A.pop();
                    }
                }
                else {
                    time -= A.front();
                    total_time -= A.front();
                    A.pop();
                }
            }
        }
        else if (command == "check") {
            cout << A.size() << " people " << total_time << " minutes" << '\n';
        }
    }


    return 0;
}