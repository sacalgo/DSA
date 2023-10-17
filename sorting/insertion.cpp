#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
       cin>>a[i];
    

    for(int i=0;i<n;i++){
        int temp=a[i];
        int j=i;
        while( j>0 and a[j-1] >temp){
            a[j]=a[j-1];
            j--;
        }
        a[j]=temp;
    }
    for(int  i=0;i<n;i++)
        cout<<a[i]<<" ";

    return 0;
}