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



//Top K words recommendations
struct node {
	node *child[26];
	int wc;
	vector<string>wend;
	int prefix;
	node() {
		wc = 0, prefix = 0;
		for (int i = 0; i < 26; i++) {
			child[i] = nullptr;
		}
	}
};
node *root = new node;
void insert(string s) {
	node *cur = root;
	for (int i = 0; i < s.length(); i++) {
		cur->prefix++;
		int x = s[i] - 'a';
		if (cur->child[x] == nullptr) {
			cur->child[x] = new node;
		}
		cur = cur->child[x];
	}
	cur->wend.push_back(s);
	cur->wc++;
}
void deletion(string s) {
	node *cur = root;
	for (int i = 0; i < s.length(); i++) {
		cur->prefix--;
		int x = s[i] - 'a';
		cur = cur->child[x];
	}
	cur->wend.pop_back();
	cur->wc--;
}
bool search(string s) {
	node *cur = root;
	for (int i = 0; i < s.length(); i++) {
		int x = s[i] - 'a';
		if (cur->child[x] == nullptr) {
			return false;
		}
		cur = cur->child[x];
	}
	return true;
}
node *preFix(string s) {
	node *cur = root;
	for (int i = 0; i < s.length(); i++) {
		int x = s[i] - 'a';
		cur->child[x];
	}
	return cur;
}
void autoComplete(node *cur, int k, vector<string>&ans) {
	if (ans.size() >= k) return;
	if (cur->wend.size() > 0) {
		for (auto it : cur->wend) {
			ans.push_back(it);
			if (ans.size() >= k) return;
		}
	}
	for (int i = 0; i < 26; i++) {
		if (cur->child[i] != nullptr) {
			autoComplete(cur->child[i], k, ans);
		}
	}
}

//check test cases
void solve() {
	//code here
	insert("abc");
	insert("abd");
	insert("acd");
	insert("aabcd");
	insert("aaaaa");
	string s = "a";
	int k = 2;
	vector<string>ans;
	node *cur = preFix(s);
	autoComplete(cur, k, ans);
	cout << ans.size() << endl;
	for (auto i : ans) {
		cout << i << " ";
	}
	cout << endl;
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