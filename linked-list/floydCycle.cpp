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
bool isCycle(node *head){
    
    node *slow=head;
    node *fast=head;
    while(fast!=NULL and fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
        return true;
        }
    }
    return false;
}
void breakCycle(node *head){
    node *slow=head;
    node *fast=head;
    while (fast != NULL and fast->next != NULL) {
      slow = slow->next;
      fast = fast->next->next;
      if (slow == fast) {
        slow=head;
        break;
      }
    }
    while(fast->next!=slow->next){
         fast=fast->next;
         slow=slow->next;
    }
    fast->next=NULL;
}

void solve() {
   
   node *head=take_input();
   print(head);
   int k=3;
   int cnt=1;
   node *temp=head;
   while(cnt<k){
       cnt++;
       temp=temp->next;
   }
   node *tail=head;
   while(tail->next!=nullptr){
       tail=tail->next;
   }
   tail->next=temp;
   if(isCycle(head)){
       cout<<"Cycle is present!!"<<endl;
   }else{
       cout<<"Cycle is not present!"<<endl;
   }
//    print(head);run time error
   if(isCycle(head)){
      breakCycle(head);
   }
   print(head);

}
int main() {

  solve();
  return 0;
}