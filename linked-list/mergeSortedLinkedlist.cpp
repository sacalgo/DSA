#include <bits/stdc++.h>
using namespace std;
#define ll long long int

class node {

public:
  int data;
  node *next;
  node(int d) { data = d; }
};
void print(node *head) {
  while (head->next != NULL) {
    cout << head->data << "->";
    head = head->next;
  }
  cout << head->data << endl;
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
node *take_input() {

  int d;
  cin >> d;
  node *head = nullptr;
  while (d != -1) {
    insertAtHead(head, d);
    cin >> d;
  }
  return head;
}
node *merge(node *a, node *b) {
  if (a == NULL) {
    return b;
  }
  if (b == nullptr) {
    return a;
  }

  node *c;
  if (a->data < b->data) {
    c = a;
    c->next = merge(a->next, b);
  } else {
    c = b;
    c->next = merge(a, b->next);
  }
  return c;
}

void solve() {
  node *head = take_input();
  node *head2 = take_input();
  print(head);
  print(head2);
  node *temp = merge(head, head2);
  print(temp);
}

int main() {

  solve();
  return 0;
}