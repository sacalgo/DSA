#include<iostream>
#include<string>
using namespace std;

template<typename T>

class Node{
  public:
    string key;
    T value;
    Node <T>*next;
    Node(string key, T val){
       this->key=key;
       value=val;
       next=NULL;
    }
   
   ~Node(){
       if(next!=NULL){
           //recursive destructor call
           delete next;
       }
   }
};


template<typename T>
class HashTable{
    Node <T>**table;
    int current_size;
    int table_size;

    int hashFn(string key){
        int idx=0;
        int p=1;
        for(int j=0;j<key.length();j++){
            idx=idx+(key[j]*p)%table_size;
            idx=idx%table_size;
            p=(p*27)%table_size;
        }
        return idx;
    }

    void rehash(){
       Node <T>**oldTable=table;
       int oldTableSize=table_size;
       table_size=2*table_size;//approximation or next prime 
       table =new Node<T>*[table_size];
       for(int i=0;i<table_size;i++){
           table[i]=NULL;
       }
       current_size=0;
       //shift the elements from old table to new table
       for(int i=0;i<oldTableSize;i++){
           Node<T>*temp=oldTable[i];
           while(temp!=NULL){
               //this will insert in new table 
               insert(temp->key, temp->value);
               temp=temp->next;
           }
           if(oldTable[i]!=NULL){
               delete oldTable[i];
           }
       }
       delete [] oldTable;
    }
    public: 
         HashTable(int ts=7){
             table_size=ts;
             table=new Node <T>*[table_size];
             current_size=0;
             for(int i=0;i<table_size;i++){
                 table[i]=NULL;

             }
         }

         void insert(string key, T value){

               int idx=hashFn(key);

               Node<T>*n=new Node<T>(key, value);
               //Insert at head of linked list with id=idx
               n->next=table[idx];
               table[idx]=n;
               current_size++;

               //rehash...
               float load_factor=current_size/(1.0*table_size);
            //    if(load_factor>0.7){
            //        rehash();
            //    }
         }
         void print(){

              for(int i=0;i<table_size;i++){
                  cout<<"Bucket "<<i<<" ->";
                  Node<T>*temp=table[i];
                  while(temp!=nullptr){
                      cout<<temp->key<<"->";
                      temp=temp->next;
                  }
                  cout<<endl;

              }
              cout<<endl;
         }
         T* search(string key){
             //...
            int idx=hashFn(key);
            Node<T>*temp=table[idx];
            while(temp!=NULL){
                if(temp->key==key){
                    return &temp->value;
                }
                temp=temp->next;
            }
            return NULL;//T*
        
         }
         void erase(string key){
            //  int idx=hashFn(key);
            //  Node<T>*temp=table[idx];
            //  cout<<temp->key<<endl;
            //  Node<T>*prev=nullptr;
            //  Node<T>*head=nullptr;
            //  while(temp!=nullptr){
            //        if(temp->key==key){
            //            if(prev==nullptr){
            //                prev=temp->next;
            //                head=prev;
            //                table[idx]=head;
            //            }else{
            //                prev->next=temp->next;
            //            }
            //            delete temp;
            //        }else{
                        
            //        prev=temp;
            //        if(head==nullptr){
            //            head=prev;
            //            table[idx]=head;
            //        }
            //        temp=temp->next;
            //        }
                  
            //  }
          
         }

         T& operator [] (string key){
             T *f=search(key);
             if(f==nullptr){
                 //insert key, value (garbae) in the hashMap
                 T garbage;
                 insert(key, garbage);
                 f=search(key);
             }
             return *f;
         }
        



};