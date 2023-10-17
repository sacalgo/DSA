#include<iostream>
using namespace std;

void bubble_sort(int *a, int n){
    if(n==1){
        return ;
    }
    for(int i=0;i<n-1;i++){
        if(a[i]>a[i+1]){
            swap(a[i], a[i+1]);
        }
    }
    bubble_sort(a, n-1);
}
void bubble_sort_recursive(int *a, int j, int n){
    //base cases 
    if(n==1){
        return;
    }
    //corner case 
    if(j==n-1){
        //single pass of the current array
        return bubble_sort_recursive(a, 0, n-1);
    }
    //recur ase 
    if(a[j]>a[j+1]){
        swap(a[j] ,a[j+1]);
    }
    bubble_sort_recursive(a, j+1, n);
    return;
}

void bubble(int *a, int n){
    for(int i=0;i<n;i++){
       for(int j=0;j<n-1;j++){
           if(a[j]>a[j+1]){
               swap(a[j], a[j+1]);
           }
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
    //  bubble_sort(a, n);
    //  bubble_sort_recursive(a, 0, n);
        bubble(a, n);
     cout<<endl;
     for(int i=0;i<n;i++){
          cout<<a[i]<<" ";
     }
     cout<<endl;
    return 0;
}