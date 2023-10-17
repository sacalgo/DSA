#include<iostream>
#include<climits>
using namespace std;

class node{
      public:
        node *left;
        node *right;
        node(){
            left=nullptr;
            right=nullptr;
        }
};

class trie{

    node *root;
    public:
      trie(){
          root=new node();
      }
      void insert(int n){
          node *temp=root;
          for(int i=31;i>=0;i--){
              int bit=(n>>i)&1;
              if(bit==0){
                  if(temp->left==nullptr){
                  temp->left=new node();
                  }
                  temp=temp->left;
               }else{
                   if(temp->right==nullptr){
                       temp->right=new node();
                   }
                   temp=temp->right;
               }
          }
      }
      int max_xor_helper(int n){
          int cur_ans=0;
          node *temp=root;
          for(int i=31;i>=0;i--){
              int bit=(n>>i)&1;
              if(bit==0){
                  if(temp->right!=nullptr){
                      temp=temp->right;
                      cur_ans+=(1<<i);
                  }else{
                    temp=temp->left;
                  }
              }else{
                  if(temp->left!=nullptr){
                      temp=temp->left;
                      cur_ans+=(1<<i);
                  }else{
                      temp=temp->right;
                  }
              }
          }
          return cur_ans;
      }
      int max_xor(int *a, int n){
          int maxAns=INT_MIN;
          int curAns=0;
          for(int i=0;i<n;i++){
              insert(a[i]);
              curAns=max_xor_helper(a[i]);
              maxAns=max(curAns, maxAns);
          }
          return maxAns;
      }
};

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int cumXor[n];
    cumXor[0]=a[0];
    for(int i=1;i<n;i++){
        cumXor[i]=cumXor[i-1]^a[i];
    }
    trie t;
    cout<<t.max_xor(cumXor, n)<<endl;


    return 0;
}