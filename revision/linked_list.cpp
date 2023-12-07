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
	node (int d) {
		data = d;
		next = NULL;
	}
};
void insertHead(node *&head, int d) {
	if (head == nullptr) {
		head = new node(d);
		return;
	}
	node *temp = head;
	head = new  node(d);
	head->next = temp;
	return;
}


void insertTail(node *&head, int d) {
	if (head == nullptr) {
		head = new node(d);
		return;
	}
	node *tail = head;
	while (tail->next != nullptr) {
		tail = tail->next;
	}
	tail->next = new node(d);
	return;
}

void insertAtMiddle(node *&head, int d, int pos) {
	if (head == nullptr or pos == 0) {
		insertHead(head, d);
		return;
	}
	int idx = 1;

	node *temp = head;
	while (idx < pos) {
		temp = temp->next;
		idx++;
	}
	node *n = new node(d);
	n->next = temp->next;
	temp->next = n;
}
bool rec_search(node *head, int key) {
	if (head == nullptr) {
		return false;
	}
	if (head->data == key)return true;
	return rec_search(head->next, key);
}


node *take_input() {
	int d;
	node *head = nullptr;
	while (cin >> d) {
		insertTail(head, d);
	}
	retur head;
}



istream & operator>>(istream &is, node *&head) {
	head = take_input();
	return is;
}
ostream& operator<<(ostream &os, node *head) {
	print(head);
	return os;
}

bool detect_cycle(node *head) {
	node *slow = head;
	node *fast = head;
	while (fast != nullptr and fast->next != nullptr) {
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast) {
			return true;
		}
	}
	return false;
}

void break_cycle(node *head) {
	node *slow = head;
	node *fast = head;
	node *temp;
	while (fast != nullptr and fast->next != nullptr) {
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast) break;
	}
	slow = head;
	if (fast == head) {
		while (fast->next != head) {
			fast = fast->next;
		}
		fast->next = nullptr;
		return;
	}
	while (slow->next != fast->next) {
		slow = slow->next;
		fast = fast->next;
	}
	fast->next = nullptr;
	return;

}

void reverse_linked_list(node *&head) {
	node *nx, *cur = head, *prev = nullptr;
	while (cur != nullptr) {
		nxt = cur->next;
		cur->next = prev;
		prev = cur;
		cur = next;
	}
	head = prev;
	return;
}

void rec_rev(node *&head) {
	if (head == nullptr or head->next == nullptr) {
		return head;
	}
	node *temp = recReverse(head->next);
	head->next->next = head;
	head->next = nullptr;
	return temp;
}

void rec_reverse(node *&head, node *temp) {
	if (temp->next == nullptr or temp == nullptr) {
		head = temp;
		return;
	}
	rec_reverse(head, temp->next);
	temp->next->next = temp;
	tmep->next = nullptr;
}

void kthfromEnd(node *head, int k) {
	node *slow = head;
	node *fast = head;
	int cnt = 0;
	while (cnt < k) {
		fast = fast->next;
		cnt++;
	}
	while (fast != nullptr) {
		slow = slow->next;
		fast = fast->next;
	}
	return slow;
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