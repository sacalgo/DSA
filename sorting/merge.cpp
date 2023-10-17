#include<iostream>
using namespace std;


void mege(int *a, int s, int mid, int e){
   
     int temp[100];
     int i=s;
     int j=mid+1;
     int k=0;
     while(i<=mid and j<=e){
         if(a[i]<=a[j]){
              temp[k++]=a[i];
              i++;
         }else{
             temp[k++]=a[j];
             j++;
         }
     }
    while(i<=mid){
        temp[k++]=a[i];
         i++;
    }
    while(j<=e){
        temp[k++]=a[j];
        j++;
    }

    k=0;
    for(i=0;i<=e;i++){
        a[i]=temp[k++];
    }
    

}

void merge_sort(int *a, int s, int e){
   if(s>=e){
       return;
   }
   int mid=(s+e)/2;
   merge_sort(a, 0, mid);
   merge_sort(a, mid+1, e);
   mege(a, 0, mid, e);

}

int main(){

    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
       cin>>a[i]; 

    merge_sort(a, 0, n-1);
    for(int i=0;i<n;i++)
      cout<<a[i]<<" ";



    return 0;
}