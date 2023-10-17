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
	node *child[2];
	int cnt;
	int num;
	node() {
		cnt = 0;
		child[0] = nullptr;
		child[1] = nullptr;
	}
};
node *root = new node;
void insert(int n) {
	node *cur = root;
	for (int i = (int)log2(n) + 1; i >= 0; i--) {
		cur->cnt++;
		int x = (n & (1 << i)) ? 1 : 0;
		if (cur->child[x] == nullptr) {
			cur->child[x] = new node;
		}
		cur = cur->child[x];
	}
	cur->cnt++;
	cur->num = n;
}
bool search(int n) {
	node *cur = root;
	for (int i = 3; i >= 0; i--) {
		cur->cnt++;
		int x = (n & (1 << i)) ? 1 : 0;
		if (cur->child[x] == nullptr) {
			return false;
		}
		cur = cur->child[x];
	}
	return true;
}
void deletion(int n) {
	node *cur = root;
	for (int i = 3; i >= 0; i--) {
		cur->cnt--;
		int x = (n & (1 << i)) ? 1 : 0;
		cur = cur->child[x];
	}
	cur->cnt--;
	cur->num = n;
}

int query_xor_max(int n) {
	node *cur = root;
	ll ans = 0;
	//log2(n)+1 must be of largest integer
	for (int i = (int)log2(n) + 1; i >= 0; --i) {
		int x = (n & (1LL << i)) ? 1 : 0;
		if (cur->child[1 ^ x] != nullptr) {
			ans ^= (1LL << i);
			cur = cur->child[1 ^ x];
		} else {
			cur = cur->child[x];
		}
	}
	return ans;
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