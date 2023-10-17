#include<iostream>
#include<queue>
using namespace std;

int main(){

   priority_queue<int>pq;//max heap
   priority_queue<int, vector<int>, greater<int>>p;
   int n;
   cin>>n;
   for(int i=0;i<n;i++){
       int no;
       cin>>no;
       p.push(no);
       pq.push(no);
   }

   //Remve the elements rom the heap
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    cout<<endl;
    //Min heap
    while(!p.empty()){
        cout<<p.top()<<" ";
        p.pop();
    }


    return 0;
}