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
node *kthFromEnd(node *head, int k) {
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

void solve() {

  node *head = take_input();
  print(head);
  int k;
  cin >> k;
  cout << kthFromEnd(head, k)->data << endl;
}
int main() {
  solve();
  return 0;
}
