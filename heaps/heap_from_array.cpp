#include<bits/stdc++.h>
using namespace  std;

void print(vector<int>v){
    for(int i=1;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

//o(NlogN)
void buildHeap(vector<int>v){
    for(int i=2;i<v.size();i++){
        int idx=i;
        int parent=i/2;
        while(idx>1 and v[idx]>v[parent]){
            swap(v[idx], v[parent]);
            idx=parent;
            parent=parent/2;
        }
    }
    print(v);

}

//O(N)
void heapify(int idx, vector<int>&v){
      int last=v.size()-1;
      int left=idx*2;
      int right=left+1;
      int max_idx=idx;
      if(left<=last && v[idx]<v[left]){
            max_idx=left;
      }
      if(right<=last && v[max_idx]<v[right]){
          max_idx=right;
      }
      if(max_idx!=idx){
         swap(v[max_idx], v[idx]);
         heapify(max_idx, v);
      }
}

void buildHeap_optimized(vector<int>v){
    int n=v.size()-1;
    for(int i=n/2;i>=1;i--){
        // cout<<i<<endl;
        heapify(i, v);
    }
    print(v);
    
}

int main(){
     
      vector<int>v {-1, 10, 20, 5, 6, 1, 8, 9, 4};
      //20 10 9  6 1 5 8 4
      print(v);
      buildHeap(v);
      buildHeap_optimized(v);
      

    return 0;
}