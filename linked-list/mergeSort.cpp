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
node *midpoint(node *head) {

  node *slow = head;
  node *fast = head->next;
  while (fast != nullptr and fast->next != nullptr) {
    slow = slow->next;
    fast = fast->next->next;
  }
  return slow;
}

node *mergeSort(node *head) {
  if (head == NULL or head->next == NULL) {
    return head;
  }
  node *mid = midpoint(head);
  node *b = mergeSort(mid->next);
  mid->next = NULL;
  node *a = mergeSort(head);
  node *c = merge(a, b);
  return c;
}

void solve() {

  node *head = take_input();
  print(head);

  head = mergeSort(head);
  print(head);
}
int main() {

  solve();
  return 0;
}