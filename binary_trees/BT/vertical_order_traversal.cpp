#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


class node {
public:
    int data;
    node *left, *right;
    node(int d) {
        data = d;
        left = right = nullptr;
    }
};
node *buildTree() {
    int d; cin >> d;
    if (d == -1) {
        return NULL;
    }
    node *root = new node(d);
    root->left = buildTree();
    root->right = buildTree();
    return root;
}

void vertical_order_traversal(node *root) {
    if (root == nullptr) return;
    map<int, vector<int>>M;
    queue<pair<node *, int >>q;
    q.push({root, 0});
    while (!q.empty()) {
        node *t = q.front().first;
        int h = q.front().second;
        q.pop();
        M[h].push_back(t->data);
        if (t->left)q.push({t->left, h - 1});
        if (t->right)q.push({t->right, h + 1});
    }
    for (auto i : M) {
        cout << i.first << " ->";
        for (auto j : i.second) {
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;
}


//check test cases
void solve() {
    //code here
    node *root = buildTree();
    // cout << root->data << endl;
    vertical_order_traversal(root);


}
int main() {
//fast i/o
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
    freopen("error.txt", "w", stderr);
#endif
    int t = 1;
    cin >> t;
    while (t--)
        solve();

    return 0;
}
/*
20 8 4 -1 -1 12 10 -1 -1 14 -1 -1 22 -1 25 -1 -1
output:
-2 ->4
-1 ->8 10
0 ->20 12
1 ->22 14
2 ->25

*/