#include<iostream>
#include<vector>
using namespace std;



void heapify(int idx, vector<int>&v, int size){
    
    int left=idx*2;
    int right=left+1;
    int last=size-1;
    int maxIdx=idx;
    if(left<=last and v[maxIdx]<v[left]){
          maxIdx=left;
    }
    if(right<=last and v[maxIdx]<v[right]){
        maxIdx=right;
    }
    if(idx!=maxIdx){
        swap(v[idx], v[maxIdx]);
        heapify(maxIdx, v, size);
    }
}
void buildHeap(vector<int> &v ){
    int n=(v.size()-1)/2;
    for(int i=n;i>=1;i--){
        heapify(i, v, v.size());
    }
}
void heapSort(int *a, int n){

    vector<int >v(n+1);
    v[0]=-1;
    for(int i=1;i<=n;i++){
        v[i]=a[i-1];
    } 
    buildHeap(v);
    n=v.size();
    while(n>1){
       
        swap(v[1], v[n-1]);
        n--;
        heapify(1, v, n);

    }
    
    for(int i=1;i<v.size();i++){
        a[i-1]=v[i];
    }
        
}

int main(){

    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    heapSort(a, n);
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }


    return 0;
} 



