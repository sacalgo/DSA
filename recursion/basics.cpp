#include<iostream>
using namespace std;

int fact(int n){
    if(n==0){
        return 1;
    }
   return n*fact(n-1);
}
int fib(int n){
    if( n==0 || n==1){
        return n;
    }
    return fib(n-1)+fib(n-2);  
}
void increasing(int n){
     if(n<=0){
         return ;
     }
     increasing(n-1);
     cout<<n<<" ";
     
}
void  decreasing(int n){
      if(n<=0){
          return ;
      }
      cout<<n<<" ";
      decreasing(n-1);
}

bool isSorted(int *a, int n){
    if(n==0 or n==1){
        return true;
    }
    if(a[0]<a[1] and isSorted(a+1, n-1)){
        return true;
    }
    return false;
}
int main(){

    int n;
    cin>>n;
    // cout<<fact(n)<<endl;
    // cout<<fib(n)<<endl;
    // increasing(n);
    // cout<<endl;
    // decreasing(n);
    // cout<<endl;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<isSorted(a, n)<<endl;
    return 0;
}