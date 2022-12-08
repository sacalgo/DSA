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


struct node {

	node *left, right;
	int data;
	node(int d) {
		data = d;
		left = right = nullptr;
	}
};

node *buildTree() {
	int d; cin >> d;
	if (d == -1) {
		return null;
	}
	node *root = new node(d);
	root->left = buildTree();
	root->right = buildTree();
	return root;
}

node *insertBST(node *root, int d) {
	if (root == nullptr) {
		return new node(d);
	}
	if (d <= root->data) {
		root->left = insertBST(root->left, d);
	} esle{
		root->right = insertBST(root->right, d);
	}
	return root;
}

node *deleteInBST(node *root, int d) {
	if (root == nullptr) return nullptr;
	if (root->data < d) {
		root->left = deleteInBST(root->left, d);
		return root;
	} else if (root->data == d) {
		//1. child node
		if (!root->left and !root->right) {
			delete root;
			return nullptr;
		}
		//2. node with one child node
		if (root->left and !root->right) {
			node *temp = root->left;
			delete root;
			return temp;
		}
		if (root->right and !root->left) {
			node *temp = root->right;
			delete root;
			return temp;
		}
		//3. node with both nodes
		node *temp = root->right;
		while (temp->next != nullptr) {
			temp = temp->left;
		}
		root->data = temp->data;
		root->right = deleteInBST(root->right, temp->data);
		return root;

	} else {
		root->right = deleteInBST(root->right, d);
		return root;
	}
	return nullptr;
}

bool search(node *root, int d) {
	if (root == nullptr) {
		return false;
	}
	if (root->data == d) {
		return true;
	}
	if (d > root->data) {
		return search(root->left, d);
	} else {
		return search(root->right, d);
	}
	return false;
}
bool checkforBST(node *root, int mn, int mx) {
	if (root == nullptr) return true;
	bool l = checkforBST(root->left, mn, root->data);
	bool r = checkforBST(root->right, root->data, mx);
	if (l and r and root->data < mx and root->data >= mn) {
		return true;
	}
	return false;
}

struct linkedList {
	node *head, *tail;
};
linkedList flattenBST(node *root) {
	linkedList l;
	if (root == nullptr) {
		l.head = nullptr, l.tail = nullptr;
		return l;
	}
	linkedList lf = flattenBST(root->left);
	linkedList rf = flattenBST(root->right);
	if (root->)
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
	solve();
	return 0;
}

/*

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


int dp[15][12][2];

bool dif(string s) {
    vector<int>freq(10, 0);
    for (auto it : s) {
        freq[it - '0'] = 1;
    }
}

int rec(string &R, string upto, int n, int x, int tight) {
    if (x > 2) {
        return 0;
    }
    if (n == 0) {
        return x <= 2;
    }
    if (dp[n][x][tight] != -1) {
        return dp[n][x][tight];
    }
    int ub = tight ? R[R.length() - n] - '0' : 9;
    int cnt = 0;
    for (int dig = 0; dig <= ub; dig++) {

        char ch = dig + '0';
        x = dif(upto + ch);
        upto += ch;
        cnt += rec(R, upto, n - 1, x, tight & (dig == ub));
    }
    return dp[n][x][tight] = cnt;
}
//check test cases
void solve() {
    //code here
    int r; cin >> r;
    memset(dp, -1, sizeof(dp));
    string R = to_string(r);
    int right = rec(R, "", R.length(), 0, 1) ;
    string temp(R.length(), '0');
    memset(dp, -1, sizeof(dp));
    int left = rec(temp, "", R.length(), 0, 1);
    cout << right << ' ' << left << endl;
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

*/