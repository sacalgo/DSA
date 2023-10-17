#include<iostream>
#include<climits>
#include<cmath>
using namespace std;

void count_sort(int *a, int n, int j){
      int cnt[10]={0};
      int k=j/10;
      for(int i=0;i<n;i++){
        int temp=a[i];
          temp/=k;
          int rem=temp%10;
          cnt[rem]++;
      }
      for(int i=1;i<10;i++){
        cnt[i]=cnt[i]+cnt[i-1];
      }
      int b[n];
      for(int i=n-1;i>=0;i--){
         int temp=a[i];
            temp/=k;
            int rem=temp%10;
            cnt[rem]--;
            int idx=cnt[rem];
            b[idx]=a[i];
      }
      for(int i=0;i<n;i++){
        a[i]=b[i];
      }
      
      

}


void radix_sort(int *a, int n){
      
      int cnt[10]={0}; 
      int temp[n];
      int mx=INT_MIN;
      for(int i=0;i<n;i++){
        mx=max(mx, a[i]);
      }
      int len=floor(log10(mx)+1);
      int j=1;
      for(int i=1;i<=len;i++){
           j*=10;
           count_sort(a, n, j);
      }
      
}



int main(){
    int n; 
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    radix_sort(a, n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    
    return 0;
}