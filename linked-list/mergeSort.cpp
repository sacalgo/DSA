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

node *merge(node *head, node *head2) {
  if (head == nullptr) {
    return head2;
  }
  if (head2 == nullptr) {
    return head;
  }
  node *head3;
  if (head->data < head2->data) {
    head3 = head;
    head3->next = merge(head->next, head2);
  } else {
    head3 = head2;
    head3->next = merge(head, head2->next);
  }
  return head3;
}

node *midPoint(node *head) {
  node *slow = head, *fast = head->next;
  while (fast != nullptr and fast->next != nullptr) {
    slow = slow->next;
    fast = fast->next->next;
  }
  return slow;
}

node * mergeSort(node *head) {
  if (head == nullptr or head->next == nullptr) {
    return head;
  }
  node *mid = midPoint(head);
  node *head2 = head;
  node *head3 = mid->next;
  mid->next = NULL;
  head2 = mergeSort(head2);
  head3 = mergeSort(head3);
  node *c = merge(head2, head3);
  return c;
}

//check test cases
void solve() {
  //code here
  // node *head, *head2;
  // cin >> head >> head2;
  // cout << head << head2;
  // node *head3 = merge(head, head2);
  // cout << head3;
  node *h; cin >> h;
  cout << h;
  h = mergeSort(h);
  cout << h;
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