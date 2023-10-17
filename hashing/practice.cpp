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

template<typename T>
class Node {
public:
	string key;
	T value;
	Node<T> *next;
	Node(string key, T val) {
		this->key = key;
		value = val;
		next = nullptr;
	}
	~Node() {
		if (next != NULL) {
			delete next;
		}
	}
};

template<typename T>
class Hashtable {
	Node<T>**table;
	int current_size;
	int table_size;
	int hashFn(string key) {
		int idx = 0;
		int p = 1;
		for (int j = 0; j < key.length(); j++) {
			idx = idx + (key[j] * p) % table_size;
			idx = idx % table_size;
			p = (p * 27) % table_size;
		}
		return idx;
	}
public:
	Hashtable(int ts = 7) {
		table_size = ts;
		table = new Node<T> *[table_size];
		current_size = 0;
		for (int i = 0; i < table_size; i++) {
			table[i] = nullptr;
		}
	}
	void insert(string key, T value) {
		int idx = hashFun(key);
		Node *n = new Node<T>(key, value);
		//insert at head of the linked list with id=idx
		n->next = table[idx];
		table[idx] = n;
		current_size++;

		//rehash...
	}
	void print() {
		for (int i = 0; i < table_size; i++) {
			cout << "Bucket " << i << "->";
			Node<T>*temp = table[i];
			while (temp != nullptr) {
				cout << temp->key << "->";
			}
			temp = temp->next;
			cout << endl;
		}
	}
	// T search(string key){

	// }
	// void erase(string key){

	// }
};

//check test cases
void solve() {
	//code here
	Hashtable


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