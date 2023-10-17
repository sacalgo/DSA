#include<bits/stdc++.h>
using namespace std;

int firstOcc(int *a, int n, int key){
    if(n==0){
        return -1;
    }
    //rec case 
    if(a[0]==key){
        return 0;
    }
    int i=firstOcc(a+1, n-1, key);
    if(i==-1){
        return -1;
    }
    return i+1;
}
int lastOcc(int *a, int n, int key){
    if(n==0){
        return -1;
    }

    int i=lastOcc(a+1, n-1, key);
    if(i==-1){
        if(a[0]==key){
            return 0;
        }else{
            return -1;
        }
    }
    //otherwise if i returned by subproblemm is not -1
    return i+1;
}

void allOcc(int *a, int i, int n, int key){
    if(i==n){
        return;
    }
    if(a[i]==key){
        cout<<i<<",";
    }
    allOcc(a, i+1, n, key);
}

int main(){

    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
      cin>>a[i];
    
    int key;
    cin>>key;
    cout<<firstOcc(a, n, 3)<<endl;
    cout<<lastOcc(a, n, 3)<<endl;
     allOcc(a, 0, n, 3);
    


    return 0;
}