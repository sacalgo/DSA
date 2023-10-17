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

void buildTree(int *a, int s, int e, int *tree, int idx) {
	if (s == e) {
		tree[idx] = a[s];
		return;
	}
	//rec case
	int mid = (s + e) / 2;
	buildTree(a, s, mid, tree, 2 * idx);
	buildTree(a, mid + 1, e, tree, 2 * idx + 1);
	tree[idx] = min(tree[2 * idx], tree[2 * idx + 1]);
	return ;
}
int query(int *tree, int ss, int se, int qs, int qe, int idx) {
	//complete overlap
	if (ss >= qs and se <= qe) {
		return tree[idx];
	}
	//NO overlap
	if (qe<ss or qs>se) {
		return INT_MAX;
	}
	//Partial overlap
	int mid = (ss + se) / 2;
	int left = query(tree, ss, mid, qs, qe, 2 * idx);
	int right = query(tree, mid + 1, se, qs, qe, 2 * idx + 1);
	return min(left, right);
}

void updateNode(int *tree, int ss, int se, int i, int increment, int idx) {
	//case where I is out of bound
	if (i > se or i < ss) {
		return;
	}
	//leaf node
	if (ss == se) {
		tree[idx] += increment;
		return;
	}
	//otherwise
	int mid = (ss + se) / 2;
	updateNode(tree, ss, mid, i, increment, 2 * idx);
	updateNode(tree, mid + 1, se, i, increment, 2 * idx + 1);
	tree[idx] = min(tree[2 * idx], tree[2 * idx + 1]);
	return;
}

void updateRange(int *tree, int ss, int se, int l, int r, int inc, int idx) {
	//out of bounds
	if (l > se or r < ss) {
		return;
	}
	//leaf node
	if (ss == se) {
		tree[idx] += inc;
		return;
	}
	//rec case
	int mid = (ss + se) / 2;
	updateRange(tree, ss, mid, l, r, inc, 2 * idx);
	updateRange(tree, mid + 1, se, l, r, inc, 2 * idx + 1 );
	tree[idx] = min(tree[2 * idx], tree[2 * idx + 1]);
	return;
}


//check test cases
void solve() {
	//code here
	int a[] = {1, 3, 2, -5, 6, 4};
	int n = sizeof(a) / sizeof(int);
	int *tree = new int[4 * n + 1];
	buildTree(a, 0, n - 1, tree, 1);
	for (int i = 1; i <= 13; i++) {
		cout << tree[i] << " ";
	}
	cout << endl;
	int q; cin >> q;
	/* min queries
	  3
	4 4
	0 4
	0 1
	output:6
	  -5
	   1
	*/
	while (q--) {
		int l, r; cin >> l >> r;
		cout << query(tree, 0, n - 1, l, r, 1) << endl;
	}
	cout << endl;
	// updateNode(tree, 0, n - 1, 3, 10, 1);
	updateRange(tree, 0, n - 1, 3, 5 , 10 , 1 );
	cout << query(tree, 0, n - 1, 0, 5, 1) << endl;
	cout << query(tree, 0, n - 1, 3, 5, 1) << endl;
	cout << query(tree, 0, n - 1, 0, 0, 1 ) << endl;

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
1
3
4 4
0 4
0 1

output:
-5 1 -5 1 2 -5 4 1 3 0 0 -5 6
6
-5
1

1
5
1

*/
