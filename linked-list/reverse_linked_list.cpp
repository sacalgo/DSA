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

void reverseLinkedList(node *&head) {

  node *next;
  node *prev = NULL;
  node *current = head;
  while (current != NULL) {
    next = current->next;
    current->next = prev;
    prev = current;
    current = next;
  }
  head = prev;
}

node *bruteforceRecursive(node *head) {

  if (head->next == NULL or head == NULL) {
    return head;
  }
  node *shead = bruteforceRecursive(head->next);
  node *temp = shead;
  while (temp->next != NULL) {
    temp = temp->next;
  }
  head->next = NULL;
  temp->next = head;
  return shead;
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
node *recReverse(node *head) {
  if (head->next == NULL or head == NULL) {
    return head;
  }
  node *shead = recReverse(head->next);
  head->next->next = head;
  head->next = NULL;
  return shead;
}

void solve() {

  node *head = take_input();
  print(head);
  reverseLinkedList(head);
  print(head);
  reverseRecursive(head, head);
  print(head);
}
int main() {
  solve();
  return 0;
}