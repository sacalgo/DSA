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

/*
  design a data structure whre
  N array
  Q 1  v=> update pos with v
     2 l, r => min of range [l, r] & count of the min

*/


struct node {
	int mini;
	int cnt;
	node(int m = 1e9, int c = 0) {
		mini = m, cnt = c;
	}
};



int n;
int arr[100100];
node t[404000]; //4*n


node merge(node &a, node &b) {
	if (a.mini == b.mini) {
		return node(a.mini, a.cnt + b.cnt);
	} else if (a.mini < b.mini) {
		return a;
	}
	return b;
}

void build(int index, int l, int r) {
	if (l == r) {
		t[index] = node(arr[l], 1);
		return;
	}
	int mid = (l + r) / 2;
	build(index * 2, l, mid);
	build(index * 2 + 1, mid + 1, r);
	t[index] = merge(t[2 * index], t[2 * index + 1]);
}

void update(int index, int l, int r, int pos, int val) {
	if (pos<l or pos>r) return;
	if (l == r) {
		t[index] = node(val, 1);
		arr[l] = val;
		return;
	}
	int mid = (l + r) / 2;
	update(index * 2, l, mid, pos, val);
	update(index * 2 + 1, mid + 1, r, pos, val);
	t[index] = merge(t[2 * index] , t[2 * index + 1]);
}

node query(int index, int l, int r, int lq, int rq) {
	if (l > rq or lq > r) {
		return 0;
	}
	if (lq <= l and r <= rq) {
		//lq<=l <=r <=rq
		return t[index];
	}
	int mid = (l + r) / 2;
	node left = query(index * 2, l, mid, lq, rq);
	node right = query(index * 2 + 1, mid + 1, r, lq, rq);
	return merge(left , right);
}




//check test cases
void solve() {
	//code here
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	build(1, 0, n - 1);

	int q;
	cin >> q;
	for (int i = 0; i < q; i++) {
		int ch; cin >> ch;
		if (ch == 1) {
			int x, v;
			cin >> x >> v;
			update(1, 0, n - 1, x, v);
		} else {
			int l, r;
			cin >> l >> r;
			node ans = query(1, 0, n - 1, l, r);

			cout << ans.mini << " " << ans.cnt << endl;
		}



	}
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