#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    array <int, 10> A;
    for (int i = 0; i < 10; i++) {
        cin >> A[i];
    }
    for (int& element : A) {
        element += 1;
    }
    sort(A.begin(), A.end());
    for (int& element : A) {
        cout << element << " ";
    }

    return 0;
}