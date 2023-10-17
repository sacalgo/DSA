#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void transfer(stack<int>&s, stack<int>&s1, int n){
    for(int i=0;i<n;i++){
        s1.push(s.top());
        s.pop();
    }
    return;
}


void reverse(stack<int>&s){
    
     int n=s.size();
     stack<int>s1;
     for(int i=0;i<n;i++){
         int tp=s.top();
         s.pop();
         transfer(s, s1, n-i-1);
         s.push(tp);
         transfer(s1, s, n-i-1);
     }
     return;
}

void insert(stack<int>&s, int x){
      
}

void reverseRec(stack<int>&s){
    if(s.empty()){
        return;
    }
    int x=s.top();
    s.pop();
    reverseRec(s);
    insert(s, x);
    return;
}

void solve() {
  
  int n;
  cin>>n;
  stack<int>s;
  stack<int>helper;
  for(int i=0;i<n;i++){
      int x;
      cin>>x;
      s.push(x);
      helper.push(x);
  }
  while(!helper.empty()){
      cout<<helper.top()<<" ";
      helper.pop();
  }
  cout<<endl;
  
  reverse(s);
  helper=s;
  while(!s.empty()){
      cout<<s.top()<<" ";
      s.pop();
  }
  cout<<endl;
  s=helper;
  reverseRec(s);
  while(!s.empty()){
      cout<<s.top()<<" ";
      s.pop();
  }

  
  

}
int main() {


  solve();
  return 0;
}