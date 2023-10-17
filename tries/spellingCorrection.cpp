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



//answer q queriers of ? s k :where atmost one charater is mismatch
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
void searchMatch(node *cur, int pos, int misMatch, int k, string s, vector<string>&result) {
	if (misMatch > k) return ;
	if (pos == s.length()) {
		for (auto it : cur->wend) {
			result.push_back(it);
		}
		return;
	}
	for (int i = 0; i < 26; i++) {
		if (cur->child[i] != nullptr) {
			char ch = i + 'a';
			searchMatch(cur->child[i], pos + 1, misMatch + (ch != s[pos]), k, s, result);
		}
	}

}

//check test cases
void solve() {
	//code here
	insert("ab");
	insert("acd");
	insert("abd");
	insert("bcd");
	insert("bac");
	string str = "acd";
	if (search(str)) {
		cout << str << " present" << endl;
	} else {
		cout << str << " absent" << endl;
	}
	vector<string>ans;
	string s = "acd";
	int k = 1;
	searchMatch(root, 0, 0, k, s, ans);
	cout << ans.size() << endl;
	for (auto i : ans) {
		cout << i << " ";
	}
	cout << endl;;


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