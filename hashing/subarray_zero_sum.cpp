#include<bits/stdc++.h>
using namespace std;

bool subarray_zero(int *a, int n){

    unordered_set<int>s;
    int pre=0;
    for(int i=0;i<n;i++){
        pre+=a[i];
        if(pre==0||s.find(pre)!=s.end()){
            return true;
        }
        s.insert(pre);
    }
    return false;
}

int largest_subarray_with_k_sum(int *a, int  n, int k){

     int pre=0;
     unordered_map<int, int>m;
     int len=0;
     for(int i=0;i<n;i++){
         pre+=a[i];
         if(pre==k){
             len=max(len, i+1);
         }
         if(m.find(pre-k)!=m.end()){
             len=max(len, i-m[pre-k]);

         }else{
             m[pre]=i;
         }
         
     }
     return len;
}




int main(){

   int n;
   cin>>n;
   int a[n];
   for(int i=0;i<n;i++){
       cin>>a[i];
   }

   if(subarray_zero(a, n)){
       cout<<"Yes subarray with zero sum is present"<<endl;
   }else{
       cout<<"subarray doesn't contain zero sum"<<endl;
   }
   int k;
   cout<<"Enter value of K:";
   cin>>k;

   int len=largest_subarray_with_k_sum(a, n, k);
   cout<<len<<endl;

   




    return 0;
}