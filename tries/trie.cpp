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
	node *child[26];
	int prefix;
	vector<string>wend;
	int wc;
	char data;
	node() {
		prefix = 0;
		wc = 0;
		for (int i = 0; i < 26; i++) {
			child[i] = nullptr;
		}
	}
};
struct trie {
	node *t;
	trie() {
		t = new node;
	}
};
node *root = new node();
void insert(string s) {
	node *cur = root;
	for (int i = 0; i < s.length(); i++) {
		cur->prefix++;
		int x = s[i] - 'a';
		if (cur->child[x] == nullptr) {
			cur->child[x] = new node();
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
			cout << x << " " << "vapis ja bhai" << endl;
			return false;
		}
		cur = cur->child[x];
	}
	return true;
}

//check test cases
void solve() {
	//code here
	insert("sachin");
	insert("amol");
	insert("sacalgo");
	if (search("sacal")) {
		cout << "present\n";
	} else {
		cout << "Absent" << endl;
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