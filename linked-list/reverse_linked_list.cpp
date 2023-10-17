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
void reverse(node *&head) {
  node *nxt, *cur = head, *prev = nullptr;
  while (cur != nullptr) {
    nxt = cur->next;
    cur->next = prev;
    prev = cur;
    cur = nxt;
  }
  head = prev;
  return;
}
node *recReverse(node *head) {
  if (head == nullptr or head->next == nullptr) {
    return head;
  }
  node *temp = recReverse(head->next);
  head->next->next = head;
  head->next = nullptr;
  return temp;
}
void reverseRecursive(node *&head, node *temp) {
  if (temp->next == NULL or temp == NULL) {
    head = temp;
    return;
  }
  reverseRecursive(head, temp->next);
  temp->next->next = temp;
  temp->next = NULL;
}

//check test cases
void solve() {
  //code here
  node* head = take_input();
  print(head);
  reverse(head);
  print(head);
  head = recReverse(head);
  print(head);
  reverseRecursive(head, head);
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