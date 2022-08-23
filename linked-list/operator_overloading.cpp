#include <bits/stdc++.h>
using namespace std;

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
node *take_input_file() {
  int d;

  node *head = NULL;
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

istream& operator>>(istream &is, node *&head){
    head=take_input();
    return is;
}
int main() {

//   node *head = take_input();
//   node *head3 = take_input();
  // node *head2=take_input_file();
  //    print(head);
  //    print(head2);
  node *head, *head3;
  cin>>head>>head3;
  cout << head << head3;

  return 0;
}