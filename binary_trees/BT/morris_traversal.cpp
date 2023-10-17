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


void morris_traversal(nod *root) {
	vector<int>inorder, preorder, postorder;
	node *cur = root;
	while (cur != nullptr) {
		if (cur->left == nullptr) {
			inorder.push_back(cur->data);
			cur = cur->right;
		} else {
			node *prev = cur->left;
			while (prev->right and prev->right != cur) {
				prev = prev->right;
			}
			if (prev->right == nullptr) {
				prev->right = cur;
				cur = cur->left;
			} else {
				prev->right = nullptr;
				inorder.push_back(cur->data);
				cur = cur->right;
			}
		}
	}
	for (auto  it : inorder) {
		cout << it << " ";
	}
	cout << endl;
	cur = root;
	while (cur != nullptr) {
		if (cur->left != nullptr) {
			preorder.push_back(cur->data);
			cur = cur->right;
		} else {
			node *prev = cur->left;
			while (prev->right and prev->right != cur) {
				prev = prev->right;
			}
			if (prev->right == nullptr) {
				prev->right = cur;
				preorder.push_back(cur->val);
				cur = cur->left;
			} else {
				prev->right = nullptr;
				cur = cur->right;
			}
		}
	}
	cur = root;
	while (cur != nullptr) {
		if (cur->right == nullptr) {
			postorder.push_back(cur->data);
			cur = cur->left;
		} else {
			node *prev = cur->right;
			while (prev->left and prev->left != cur) {
				prev = prev->left;
			}
		}
		if (prev->left == nullptr) {
			postorder.push_back(cur->data);
			prev->left = cur;
			cur = cur->right;
		} else {
			prev->left = nullptr;
			cur = cur->left;
		}
	}
	reverse(all(postorder));

}

void morris(node *root) {
	node *cur = root;
	while (cur != nullptr) {
		if (cur->left == nullptr) {
			in.push_back(cur->data);
			cur = cur->right;
		} else {
			node *prev = cur->left;
			while (prev->right and prev->right != cur) {
				prev = prev->right;
			}
			if (prev->right == nullptr) {
				prev->right = cur;
				cur = cur->left;
			} else {
				prev->right = nullptr;
				in.push_back(cur->data);
				cur = cur->right;
			}
		}
	}
}

//check test cases
void solve() {
	//code here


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