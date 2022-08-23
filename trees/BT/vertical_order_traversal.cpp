#include <bits/stdc++.h>
using namespace std;
using ll = long long;


class node {
public:
    int data;
    node *left;
    node *right;
    node (int d) {
        data = d;
        left = NULL;
        righ = NULL;
    }
};

//preorder build
node *buildTree() {
    int d;
    cin >> d;
    if (d == -1) {
        return NULL;
    }
    node *n = new node(d);
    n->left = buildTree();
    n->right = buildTree();
    return n;
}

void traverseTree(node *tree, map<int, vector<int>>&m) {

}
void verticalOrderPrint(node *tree) {
    map<int, vector<int>>m;
    int d = 0;
    traverseTree(root, m);
}

void solve() {
    //code here
    node *root = buildTree();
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
//    ll t; cin >> t; while (t--)
    solve();

    return 0;
}
