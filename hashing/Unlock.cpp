#include<bits/stdc++.h>
using namespace std;
#define ll long long int 

int main(){

   ll n, k;
   cin>>n>>k;
   map<int, int>m;
   int a[n];
   int x;
   for(int i=0;i<n;i++){
        cin>>x;
        a[i]=x;
        m[x]=i;
   }
 
   ll  num=n;
   int dif=0;
   for(int i=n-1;i>=0;i--){
       int idx=m[i+1];
       
       int temp=num-(i+1);
       if(k>0 && a[temp]!=(i+1)){
        //    cout<<a[idx]<<" "<<a[temp]<<endl;
           m[i+1]=temp;
           m[a[temp]]=idx;
            swap(a[idx], a[temp]);
            k--;
            
       }
       dif++;
   }
   for(int i=0;i<n;i++){
       cout<<a[i]<<" ";
   }



    return 0;
}