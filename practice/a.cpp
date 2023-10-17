#include <bits/stdc++.h>
using namespace std;
#define ll long long int

class node {
    
    public:
      node *next;
      int data;
      node(int d) {
        data = d;
        next = NULL;
        }
};
node * insertAtHead(node *head, int d){
     if(head==nullptr){
       head=new node(d);
       return head;
     }
     node *temp=new node(d);
     temp->next=head;
     head=temp;
     return head;
}
node *rev(node *head){
    if(head==nullptr or head->next==nullptr){
      return head;
    }
    node * current=head;
    node *next;
    node * prev=NULL;
    while(current!=nullptr){
      next=current->next;
      current->next=prev;
      prev=current;
      current=next;
    }
    head=prev;
    return head;
}
void print(node *head){
   while(head!=nullptr){
     cout<<head->data<<" ";
     head=head->next;
   }
   cout<<endl;
}

void solve() {
    
   int n;
   cin>>n;
   node *head=NULL;
   for(int i=0;i<n;i++){
     int x;
     cin>>x;
     head=insertAtHead(head, x);
   }
   node *mid=rev(head);
   print(head);
   print(mid);
   



}
int main() {
  ll t;
  t=1;
  while (t--) {
    solve();
  }
  return 0;
}