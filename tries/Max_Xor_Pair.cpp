//1.try using bitmaskign 
//2.maximum xor value of pair from a range
//3.aur bhi kuch hain gfg pe search kar lena iske relaetd questions



#include<iostream>
using namespace std;

class node{

    public:
       int data;
       node *left;// for 0
       node *right;// for 1
};

class trie{
    node *root;
    public:
       trie(){
           root=new node();
       }
       //insert function 
       //5=00000101 [32 bit integer]
       void insert(int n){
           //loop 
           node *temp=root;
           for(int i=31;i>=0;i--){
               int bit=(n>>i)&1;
               if(bit==0){
                   if(temp->left==NULL){
                       temp->left=new node();
                   }
                   temp=temp->left;   
               }else{
                   //bit is 1
                   if(temp->right==NULL){
                       temp->right=new node();
                   }
                   temp=temp->right;
               }
           }
       }
       //helper function fo find max xor 
       int max_xor_helper(int value){
           int current_ans=0;
           node *temp=root;
           for(int j=31;j>=0;j--){
               int bit =(value>>j)&1;
               if(bit==0){
                   //find a complelementary value
                   if(temp->right!=nullptr){
                       temp=temp->right;
                       current_ans+=(1<<j);
                   }else{
                       temp=temp->left;
                   }
               }else{
                   //current bit is 1
                   if(temp->left!=NULL){
                       temp=temp->left;
                       current_ans+=(1<<j);
                   }else{
                       temp=temp->right;
                   }
               }
           }
           return current_ans;
       }

       int max_xor(int *input, int n){
           int max_xor=0;
           for(int i=0;i<n;i++){
               int val=input[i];
               insert(val);
               int current_xor=max_xor_helper(val);
               cout<<current_xor<<" ";
               max_xor=max(current_xor, max_xor);
           }
           cout<<endl;
           return max_xor;
       }
};


int main(){
    
    //max xor pair
    int input[]={3, 10, 5, 25, 2, 8};
    trie t;
    int n=6;
    cout<<t.max_xor(input, n)<<endl;
    // cout<<endl;
    return 0;
}