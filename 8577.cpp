#include <bits/stdc++.h> 
using namespace std;

struct Meeting {
    int start, end, duration, index;
};

bool compare(const Meeting& a, const Meeting& b) {
    if (a.duration != b.duration) {
        return a.duration < b.duration;
    }
    return a.start < b.start;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    vector<Meeting> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i].start >> A[i].end;
        A[i].duration = A[i].end - A[i].start;
        A[i].index = i+1;
    }
    sort(A.begin(), A.end(), compare);
    for (int i = 0; i < n; i++) {
        cout << A[i].index << '\n';
    }


    return 0;
}