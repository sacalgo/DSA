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
	node *left;
	node *right;
	node(int d) {
		data = d;
		left = nullptr;
		right = nullptr;
	}
};
node *buildTree() {
	int d; cin >> d;
	if (d == -1) {
		return nullptr;
	}
	node *root = new node(d);
	root->left = buildTree();
	root->right = buildTree();
	return root;
}
void printAtLevelK(node *root, int k) {
	if (root == nullptr) {
		return ;
	}
	if (k == 0) {
		cout << root->data << " ";
	}
	printAtLevelK(root->left, k - 1);
	printAtLevelK(root->right, k - 1);
	return;
}


int printAtDistanceK(node *root, node *target, int k) {
	//base case
	if (root == nullptr) {
		return -1;
	}
	//reach the targe node
	if (root == target) {
		printAtLevelK(target, k);
		return 1;
	}
	//next step -ancestor
	int DL = printAtDistanceK(root->left, target, k);
	if (DL != -1) {
		//again there are 2 cases
		//ancestore itself or You need to go the right ancestor
		if (DL == k) {
			cout << root->data << " ";
		} else {
			printAtLevelK(root->right, k - 1 - DL);
		}
		return 1 + DL;
	}
	int DR = printAtDistanceK(root->right, target, k);
	if (DR != -1) {
		if (DR == k) {
			cout << root->data << " ";
		} else {
			printAtLevelK(root->left, k - 1 - DR);
		}
		return 1 + DR;
	}
	//node was not present in left and right subtree
	return -1;
}


//check test cases
void solve() {
	//code here
	node *root = buildTree();
	node *target = root->left->left;
	int ans = printAtDistanceK(root, target, 3);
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