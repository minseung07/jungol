#include <bits/stdc++.h> 
using namespace std;

vector<int> build(int n, vector<int> &data_list) {
    vector<int> tree(2 * n, 0);
    for (int i = 0; i < n; i++) {
        tree[n+i] = data_list[i];
    }
    for (int i = n-1; i > 0; i--) {
        tree[i] = max(tree[i<<1], tree[i<<1|1]);
    }
    return tree;
}

void update(int n, vector<int> &tree, int i, int val) {
    i += n;
    tree[i] += val;
    while (i > 1) {
        i >>= 1;
        tree[i] = max(tree[i<<1], tree[i<<1|1]);
    }
}

int query(int n, vector<int> &tree, int l, int r) {
    l += n;
    r += n;
    int res = 0;
    while (l < r) {
        if (l & 1) {
            res = max(res, tree[l]);
            l++;
        }
        if (r & 1) {
            r--;
            res = max(res, tree[r]);
        }
        l >>= 1;
        r >>= 1;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    vector<int> tree = build(n, A);
    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << query(n, tree, a-1, b) << '\n';
    }


    return 0;
}