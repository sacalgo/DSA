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
void print(node *head) {
  while (head != nullptr) {
    cout << head->data << "->";
    head = head->next;
  }
  cout << endl;
}
void insertAtHead(node *&head, int d) {
  if (head == NULL) {
    head = new node(d);
    return;
  }
  node *temp = new node(d);
  temp->next = head;
  head = temp;
  return;
}
node *take_input2() {
  int d; cin >> d;
  node *head = nullptr;
  while (d != -1) {
    insertAtHead(head, d);
    cin >> d;
  }
  return head;
}

node *take_input() {
  int d;
  node *head = nullptr;
  while (cin >> d) {
    insertAtHead(head, d);
  }
  return head;
}
// void  operator<<(ostream &os, node *head){
//       print(head);
// }

ostream &operator<<(ostream &os, node *head) {
  print(head);
  return os;
}

istream& operator>>(istream &is, node *&head) {
  head = take_input2();
  return is;
}

//check test cases
void solve() {
  //code here
  node *head , *head2;
  // node *head = take_input2();
  // // cout << head ;
  // node *head2 = take_input2();
  cin >> head >> head2;

  cout << head << head2;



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