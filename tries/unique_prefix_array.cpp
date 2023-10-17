#include<iostream>
#include<string>
#include <unordered_map>
using namespace std;


class node {
public:
	char data;
	bool terminal;
	int frequency;
	unordered_map<char, node*>children;

	node(char d) {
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
				temp->frequency++;
			} else {
				node *n = new node(ch);
				temp->children[ch] = n;
                temp=n;
                 temp->frequency=1;

			}
		}
		temp->terminal = true;
	}
	string unique_prefix(string w) {
		int l = w.length();
		node *temp = root;
		string ans = "";
        int itr=0;
		for (int i = 0; i < l; i++) {
			char ch = w[i];
		
			if (temp->frequency == 1) {
				return ans;
			}else{
                temp=temp->children[ch];
                ans += ch;
            }
		}
		return ans;
	}
	
};


int main() {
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
	for (int i = 0; i < n; i++) {
		cout << t.unique_prefix(s[i]) << endl;
	}



	return 0;
}