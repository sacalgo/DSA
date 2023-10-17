#include<iostream>
using namespace std;


void wave_sort(int *a, int n){
    for(int i=0;i<n;i+=2){
        //prev element 

         if(i!=0 and a[i]<a[i-1]){
             swap(a[i], a[i-1]);
         }
        // next element 
        if(i!=n-1 and a[i]<a[i+1]){
            swap(a[i], a[i+1]);
        }
    }
}

int main(){


    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    
    wave_sort(a, n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<"\n";



    return 0;
}