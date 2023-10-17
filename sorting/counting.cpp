#include<iostream>
#include<climits>
#include<map>
using namespace std;

void counting_sort(int *a, int n){
    int largest=INT_MIN;
    for(int i=0;i<n;i++){
        largest=max(largest, a[i]);
    }
    int *freq=new int[largest+1]{0};
    for(int i=0;i<n;i++){
        freq[a[i]]++;
    }

    //put the elements back into the aray a by reading freq array
    int j=0;
    for(int i=0;i<=largest;i++){
        while(freq[i]>0){
            a[j++]=i;
            freq[i]--;
        }
    }
}

void cnt_sort(int *a, int n){

    int mx=INT_MIN;
     for(int i=0;i<n;i++){
         mx=max(mx, a[i]);
     }
        int cnt[mx+1]={0};
     for(int i=0;i<n;i++){
         cnt[a[i]]++;
     }
     int b[n];
     for(int i=1;i<=mx;i++){
         cnt[i]=cnt[i]+cnt[i-1];
     }
     for(int i=n-1;i>=0;i--){
          cnt[a[i]]--;
          int idx=cnt[a[i]];
          b[idx]=a[i];
     }
     for(int i=0;i<n;i++){
         a[i]=b[i];
     }
    
}

int main(){
   
   int a[]={88, 97 ,10, 12, 15, 1, 5, 6, 12, 5, 8};
   int n=sizeof(a)/sizeof(int);
//    counting_sort(a, n);
      cnt_sort(a, n);
   for(int i=0;i<n;i++){
       cout<<a[i]<<" ";
   }
   cout<<endl;


   return 0;
}