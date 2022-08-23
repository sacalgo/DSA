#include <bits/stdc++.h>
using namespace std;

class node {

public:
  int data;
  node *next;
  // constructor
  node(int d) {
    data = d;
    next = nullptr;
  }
};

// //Linked class (object oriented programming)
// class LinkedList{
//     node *head;
//     node *tail;
//     public:
//           LinkedList(){

//           }
//           void insert(int d){

//           }

// };

// functions (procedural programming)
void build() {}
void print(node *head) {
  while (head != 0) {
    cout << head->data << "->";
    head = head->next;
  }
  cout<<endl;
}
void insertAtHead(node *&head, int d) {
  if (head == nullptr) {
    head = new node(d);
    return;
  }
  node *temp = new node(d);
  temp->next = head;
  head = temp;
  return;
}
void insertAtEnd(node *head, int d) {
  if (head == NULL) {
    head = new node(d);
    return;
  }
  node *temp = head;
  while (temp->next != 0) {
    temp = temp->next;
  }
  temp->next = new node(d);
  return;
}
int lenghtOfLinkedList(node *head) {
  if (head == nullptr) {
    return 0;
  }
  int cnt = 0;
  while (head != nullptr) {
    cnt++;
    head = head->next;
  }
  return cnt;
}
void insertAtMiddle(node *&head, int d, int pos) {
  if (head == NULL or pos == 0) {
    insertAtHead(head, d);
    return;
  } else if (pos > lenghtOfLinkedList(head)) {
    cout << "You turn" << endl;
    insertAtEnd(head, d);
  } else {
    int cnt = 2;
    node *temp = head;
    while (cnt < pos) {
      temp = temp->next;
      cnt++;
    }
    node *t = temp->next;
    temp->next = new node(d);
    temp->next->next = t;
    return;
  }
}

// deletion
void deleteAtHead(node *&head) {
  if (head == nullptr) {
    return;
  }
  node *temp = head;
  head = head->next;
  delete temp;
}
void deleteAtTail(node *&head) {
  if (head == nullptr) {
    return;
  }
  if (head->next == nullptr) {
    deleteAtHead(head);
    return;
  }
  node *temp = head;
  while (temp->next->next != nullptr) {
    temp = temp->next;
  }
  delete temp->next;
  temp->next = NULL;
}
void deleteAtMiddle(node *&head, int pos) {
  if (head == nullptr or pos == 0) {
    return;
  }
  if (pos == 1) {
    deleteAtHead(head);
    return;
  }
  node *temp = head;
  int cnt = 2;
  while (cnt < pos) {
    temp = temp->next;
    cnt++;
  }
  node *t = temp->next;
  temp->next = temp->next->next;
  delete t;
}

bool search(node *head, int d) {
  while (head != nullptr) {
    if (head->data == d) {
      return true;
    }
    head = head->next;
  }
  return false;
}

bool searchRecursively(node *head, int d) {
  if (head == nullptr) {
    return false;
  }
  if (head->data == d) {
    return true;
  }
  return searchRecursively(head->next, d);
}

int main() {

  node *head;
  node *tail;
  head = nullptr;
  tail = head;
  int n;
  cin >> n;
  int cnt = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    insertAtHead(head, x);
    if (tail == NULL) {
      tail = head;
    }
  }
  print(head);

  if (head == nullptr) {
    cout << "empty linked list" << endl;
  } else {
    cout << "Head ";
    cout << head->data << endl;
    cout << "Tail ";
    cout << tail->data << endl;
  }
  cout << lenghtOfLinkedList(head) << endl;

  insertAtEnd(head, 18);
  insertAtEnd(head, 20);
  print(head);
 
  insertAtMiddle(head, 5, 3);
  insertAtMiddle(head, 12, 0);
  int len = lenghtOfLinkedList(head);
  cout << len << endl;
  insertAtMiddle(head, 25, len);
  insertAtMiddle(head, 40, len + 2);
  print(head);
 
  deleteAtHead(head);
  deleteAtTail(head);
  deleteAtMiddle(head, 3);
  print(head);

  int k;
  cin >> k;
  if (search(head, k)) {
    cout << "present" << endl;
  } else {
    cout << "absent" << endl;
  }
  if (searchRecursively(head, k)) {
    cout << "present" << endl;
  } else {
    cout << "absent" << endl;
  }

  

  return 0;
}