#include <bits/stdc++.h> 
using namespace std;

struct Data {
    int age;
    double height;

    Data(int _age = 0, double _height = 0.0) : age(_age), height(_height) {}

    bool operator<(const Data& other) const {
        if (age != other.age) {
            return age > other.age;
        }
        return height > other.height;
    }

};

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    vector<Data> v;
    for (int i = 0; i < n; i++) {
        int a; double h;
        cin >> a >> h;
        v.push_back({a, h});
    }

    sort(v.begin(), v.end());
    for (const auto& p : v) cout << p.age << " " << fixed << setprecision(1) << p.height << '\n';

    cout << '\n';

    sort(v.begin(), v.end(), [](const Data& a, const Data& b) {
        if (a.height != b.height) return a.height < b.height;
        return a.age < b.age;
    });

    for (const auto& p : v) cout << p.age << " " << fixed << setprecision(1) << p.height << '\n';


    return 0;
}