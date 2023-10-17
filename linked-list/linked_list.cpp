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

/*
->array
->vector(dynamic array)
->linked list
->stack
->Queue
->tree
->graphs
->hashtables
->tries

why do we need this much data structures?
->own speacility
->depending upon the problem
->space and time complexity
*/
class node {
public:
  int data;
  node *next;
  node (int d) {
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
  if (head == nullptr) {
    head = new node(d);
    return ;
  }
  node *temp = head;
  head = new node(d);
  head->next = temp;
  return;
}
int length(node *head) {
  int cnt = 0;
  while (head != nullptr) {
    cnt++;
    head = head->next;
  }
  return cnt;
}
void insertAtTail(node *&head, int d) {
  if (head == nullptr) {
    head = new node(d);
    return ;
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
    insertAtHead(head, d);
    return;
  } else if (pos > length(head)) {
    insertAtTail(head, d);
    return;
  }
  int idx = 1;
  node *temp = head;
  while (idx < pos) {
    temp = temp->next;
    idx++;
  }
  //create a new node
  node *n = new node(d);
  n->next = temp->next;
  temp->next = n;
}

void deleteAtHead(node *&head) {
  if (head == nullptr) {
    return;
  }
  node *temp = head->next;
  delete head;
  head = temp; return;
}
void deleteAtMiddle(node *&head, int pos) {
  if (head == nullptr) return;
  if (pos == 1) {
    deleteAtHead(head);
    return;
  }
  int idx = 1;
  node *temp = head;
  while (idx < (pos - 1)) {
    temp = temp->next;
    idx++;
  }
  node *t2 = temp->next;
  temp->next = t2->next;
  delete t2;
  return;

}
void deleteAtTail(node *&head) {
  if (head == nullptr) return;
  if (length(head) == 1) {
    deleteAtHead(head);
    return;
  }
  node *temp = head;
  while (temp->next->next != nullptr) {
    temp = temp->next;
  }
  node *t = temp->next;
  temp->next = NULL;
  delete t;
}

//iterative search
bool search(node *head, int key) {
  while (head != nullptr) {
    if (head->data == key) {
      return true;
    }
    head = head->next;
  }
  return false;
}
//recursive search
bool rec_search(node *head, int key) {
  if (head == nullptr) {
    return false;
  }
  if (head->data == key) return true;
  return rec_search(head->next, key);
}

node *take_input2() {
  int d;
  // cin>>d;
  node *head = nullptr;
  // while (d != -1) {
  //  insertAtHead(head, d);
  //  cin >> d;
  // }
  while (cin >> d) {
    insertAtHead(head, d);
  }
  return head;
}


//check test cases
void solve() {
  //code here
  node *head = take_input2();
  print(head);
  /*
  insertAtHead(head, 5);
  insertAtHead(head , 2);
  insertAtHead(head, 1);
  insertAtHead(head, 0);
  print(head);
  insertAtMiddle(head, 4, 3);
  insertAtTail(head, 7);
  if (rec_search(head, 4)) {
    cout << " 4 is present" << endl;
  } else {
    cout << " 4 is absent" << endl;
  }
  print(head);
  deleteAtHead(head);
  print(head);
  deleteAtMiddle(head, 3);
  if (rec_search(head, 4)) {
    cout << " 4 is present" << endl;
  } else {
    cout << " 4 is absent" << endl;
  }
  print(head);
  deleteAtTail(head);
  print(head);
  if (rec_search(head, 2)) {
    cout << " 2 is present" << endl;
  } else {
    cout << " 2 is absent" << endl;
  }
  */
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