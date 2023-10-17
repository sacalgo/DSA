#include<bits/stdc++.h>
using namespace std;

int binary_recursive(int *a, int n, int st, int e, int val){
  
     if(st>e){
         return -1;
     }
    int mid=(st+e)/2;
    // cout<<mid<<" ";
    if(a[mid]==val){
        return mid;
    }else if(a[mid]>val){
       return  binary_recursive(a, n, mid+1, e, val);
    }else{
        return binary_recursive(a, n, st, mid-1, val);
    }

    return -1;

}


int main(){

    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int val;
    cin>>val;
    cout<<binary_recursive(a, n, 0, n-1, val)<<endl;



    return 0;
}