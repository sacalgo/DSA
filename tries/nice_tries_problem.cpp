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
create a data structure, that supports that following
queries efficiently

+x: insert the number X in the data structure
-x: delete the number x that is alreay present in data structure
?Y K:Find the number of X in the Data structure
that satisfies (X^Y)<=K
*/

struct node {
	node *child[2];
	int cnum;
	int num;
	int cnt;
	node() {
		cnt = 0, num = 0;
		child[0] = nullptr, child[1] = nullptr;
	}
};
struct trie {
	node *t;
	trie() {
		t = new node;
	}
};
node *root = new node();
void insert(int digit) {
	node *cur = root;
	for (int i = (int)log2(digit) + 1; i >= 0; i--) {
		cur->cnt++;
		int x = (n & (1LL << i)) ? 1 : 0;
		if (cur->child[x] == nullptr) {
			cur->child[x] = new node;
		}
		cur = cur->child[x];
	}
	cur->cnum++, cur->num = digit;
}
void deletion(int digit) {
	node *cur = root;
	for (int i = (int)log2(digit) + 1; i >= 0; i--) {
		cur->cnt--;
		int x = (n & (1LL << i)) ? 1 : 0;
		cur = cur->child[x];
	}
	cur->digit = 0;
	cur->cnum--;
}
bool search(int digit) {
	node *cur = root;
	for (int i = (int)log2(digit) + 1; i >= 0; i--) {
		int x = (n & (1LL << i)) ? 1 : 0;
		if (cur->child[x] == nullptr) {
			return false;
		}
		cur = cur->child[x];
	}
	return true;
}

int query_int(int y, int k) {
	int ans = 0;
	node *cur = root;
	//log2(digit)+1 of digit
	int LN = 6;
	for (int i = (int)log2(y) + 1; i >= 0; i--) {
		if (y & (1LL << i)) {
			if (k & (1LL << i)) {
				ans += cur->child[1].cnum;
				cur = cur->child[0];
			} else {
				cur = cur - child[1];
			}
		} else {
			if (k & (1LL << i)) {
				ans += cur->child[0].cnum;
				cur = cur->child[1];
			} else {
				cur = cur->child[0];
			}
		}
	}
	ans += cur->cnum;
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