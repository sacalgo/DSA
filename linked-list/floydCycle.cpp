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
        next = NULL;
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
    return;
}
void print(node *head) {
    if (head == nullptr) return;
    while (head != nullptr) {
        cout << head->data << "->";
        head = head->next;
    }
    cout << endl;
}
node *take_input() {
    int d; cin >> d;
    node *head = nullptr;
    while (d != -1) {
        insertAtHead(head, d);
        cin >> d;
    }
    return head;
}
istream&  operator>>(istream &is, node *&head) {
    head = take_input();
    return is;
}
ostream& operator <<(ostream &os, node *head) {
    print(head);
    return os;
}

bool detectCycle(node *head) {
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
        if (slow == fast) {
            break;
        }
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



//check test cases
void solve() {
    //code here
    node *head;
    cin >> head;
    cout << head;
    node *tail = head;
    while (tail->next != nullptr) {
        tail = tail->next;
    }
    tail->next = head->next->next->next;
    cout << head->next->next->next->data << endl;
    if (detectCycle(head)) {
        cout << "cycle is present" << endl;
    } else {
        cout << "cycle is not present" << endl;
    }
    if (detectCycle(head)) {
        break_cycle(head);
    }
    cout << head;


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