#include <bits/stdc++.h> 
using namespace std;

struct Data {
    string name;
    int age;
};

bool compare(Data &a, Data &b) {
    if (a.age != b.age) {
        return a.age > b.age;
    }
    return a.name < b.name;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    vector<Data> A(10);
    for (int i = 0; i < 10; i++) {
        cin >> A[i].name >> A[i].age;
    }

    sort(A.begin(), A.end(), compare);
    for (auto &[name, age] : A) {
        cout << name << " " << age << '\n';
    }


    return 0;
}