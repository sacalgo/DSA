#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;

class node {
public:
	char  data;
	bool terminal;
	unordered_map<char, node*>children;
	node (char d) {
		data = d;
		terminal = false;
	}

};
class Trie {
	node *root;
	int cnt;
public:
	Trie() {
		root = new node('\0');
		cnt = 0;
	}
	void insert(string w) {
		node *temp = root;
		int l = w.length();
		for (int i = 0; i < l; i++) {
			char ch = w[i];
			if (temp->children.count(ch)) {
				temp = temp->children[ch];
			} else {
				node *n = new node(ch);
				temp->children[ch] = n;
				temp = n;
			}
		}
		temp->terminal = true;
		cnt += 1;
	}

	bool find(string w) {
		node *temp = root;
		int l = w.length();
		for (int i = 0; i < l; i++) {
			char ch = w[i];
			if (temp->children.count(ch)) {
				temp = temp->children[ch];
			} else {
				return false;
			}

		}
		return temp->terminal;
	}
	void Delete(string w) {
		node *temp = root;
		int l = w.length();
		for (int i = 0; i < l; i++) {
			char ch = w[i];
			temp = temp->children[ch];
		}
		temp->terminal = false;
	}

};


int main() {

// #ifndef ONLINE_JUDGE
// 	freopen("input.txt", "r", stdin);
// 	freopen("output.txt", "w", stdout);
// #endif
	Trie t;
	int n;
	cin >> n;
	string s[n];
	for (int i = 0; i < n; i++) {
		cin >> s[i];
	}
	for (int i = 0; i < n; i++) {
		t.insert(s[i]);
	}
	string w;
	cin >> w;
	if (t.find(w)) {
		cout << "Present" << endl;

	}
	else {
		cout << "Absent" << endl;
	}

	if (t.find(w)) {
		t.Delete(w);
	}
	if (t.find(w)) {
		cout << "Present" << endl;

	}
	else {
		cout << "Absent" << endl;
	}




	return 0;
}