#include<bits/stdc++.h>
using namespace std;


void heapify(int idx, vector<int> &v, int size){
    int left=2*idx;
    int right=left+1;
    int min_idx=idx;
    int last=size-1;
    if(left<=last and v[idx]<v[left]){
        min_idx=left;
    }
    if(right<=last and v[min_idx]<v[right]){
        min_idx=right;
    }
    if(min_idx!=idx){
        swap(v[min_idx], v[idx]);
        heapify(min_idx, v, size);
    }
}


void print(vector<int> & v){
    for(int i=1;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

void buildHeap(vector<int> &v){
    for(int i=(v.size()-1)/2;i>=1;i--){
        heapify(i, v, v.size());
    }
}

void heapSort(vector<int> & v){
    buildHeap(v);
  //  cout<<"preHeapSort:\n";
   // print(v);
    int n=v.size();
    while(n>1){
        swap(v[1], v[n-1]);
        n--;
        heapify(1, v, n);
    }

}


int main(){

    vector<int>v;
    v.push_back(-1);
    int n;
    cin>>n;
    int x;
    for(int i=0;i<n;i++){
        cin>>x;
        v.push_back(x);
    }
    heapSort(v);
  //  cout<<"postHeapSort:\n";
    print(v);




    return 0;
}