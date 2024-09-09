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
		return;
	}
	node *temp = head;
	head = new node(d);
	head->next = temp;
	return ;
}
node *take_input() {
	node *head = nullptr;
	int d; cin >> d;
	while (d != -1) {
		insertAtHead(head, d);
		cin >> d;
	}
	return head;
}
void print(node *head) {
	while (head != nullptr) {
		cout << head->data << "->";
		head = head->next;
	}
	cout << endl;
}

void reverse(node *s, node *e) {
	node *prev = nullptr, *cur = s, *nxt = s->next;
	while (prev != e) {
		cur->next = prev;
		prev = cur;
		cur = nxt;
		if (nxt != nullptr) nxt = nxt->next;
	}
}
node *reverseKGroup(node *head, int k) {
	if (head == nullptr or head->next == nullptr or k == 1) return head;
	node *s = head, *e = head;
	int inc = k - 1;
	while (inc--) {
		e = e->next;
		if (e == nullptr) return head;
	}
	node *nhead = reverseKGroup(e->next, k);
	reverse(s, e);
	s->next = nhead;
	return e;
}
void revr(node *head, node *e) {
	node * prev = nullptr, *cur = head, *nxt = cur->next;
	while (prev != e) {
		cur->next = prev;
		prev = cur;
		cur = nxt;
		if (nxt != nullptr) nxt = nxt->next;
	}
}
node *revK(node *head, int k) {
	if (head == nullptr or head->next == nullptr or k == 1) return head;
	node *dummy = new node(-1);
	dummy->next = head;
	node *beforeStart = dummy, *e = head;
	int grp = 0;
	while (e != nullptr) {
		grp++;
		if (grp % k == 0) {
			node *s = beforeStart->next, *temp = e->next;
			revr(s, e);
			beforeStart->next = e;
			s->next = temp;
			beforeStart = s;
			e = s->next;

		} else {
			e = e->next;
		}
	}
	return dummy->next;
}

node *revk(node *head, int k) {
	node *dummy = new node(-1);
	dummy->next = head;
	node *beforeStart = dummy, *e = head;
	int grp = 0;
	while (e != nullptr) {
		grp++;
		if (grp % k == 0) {
			node *s = beforeStart->next, *temp = e->next;
			revr(s, e);
			beforeStart->next = e;
			s->next = temp;
			beforeStart  = s;
			e = s->next;
		} else {
			e = e->next;

		}
	}
	return dummy->next;
}
void rev(node *head, node *e) {
	node *prev = nullptr, *cur = head, *nxt = cur->next;
	while (prev != e) {
		cur->next = prev;
		prev = cur;
		cur = prev;
		if (nxt != nullptr) nxt = nxt->next;
	}
}

node *reverk(node *head, int k) {
	if (k == 1) return head;
	int inc = k - 1;
	node *s = head, *e = head;
	while (inc--) {
		e = e->next;
		if (e == nullptr) return head;
	}
	node *nhead = reverk(e->next, k);
	rev(s, e);
	s->next = nhead;
	return e;
}

node *revkG(node *head, int k) {
	int grp = 0;
	node *dummy = new node(-1);
	dummy->next = head;
	node *beforeStart = dummy, *e = head;
	while (e != nullptr) {
		grp++;
		if (grp % k == 0) {
			node *s = beforeStart->next, *temp = e->next;
			rev(s, e);
			beforeStart->next = e;
			s->next = temp;
			beforeStart = s;
			e = s->next;
		}
	}
	return dummy->next;
}
//check test cases
void solve() {
	//code here
	node* head = take_input();
	print(head);
	// node *mid = midPoint(head);
	// cout << mid->data << endl;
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