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

class node {
public:
	int data;
	node *next;
	node(int d) {
		data = d;
		next = nullptr;
	}
};
void insertAtHead(node *&head, int d) {
	if (head == nullptr) {
		head = new node(d);
		return ;
	}
	node *temp = new node(d);
	temp->next = head;
	head = temp;
	return;
}

void print(node *head) {
	while (head->next != nullptr) {
		cout << head->data << "->";
		head = head->next;
	}
	cout << head->data << endl;
}
void reverse(node *&head) {
	node *next;
	node *prev = nullptr;
	node *current = head;
	while (current != nullptr) {
		next = current->next;
		current->next = prev;
		prev = current;
		current = next;
	}
	head = prev;
}
//check test cases
void solve() {
	//code here
	int d; cin >> d;
	node *head = nullptr;
	while (d != -1) {
		insertAtHead(head, d);
		cin >> d;
	}
	print(head);
	reverse(head);
	print(head);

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