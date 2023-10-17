#include<iostream>
using namespace std;

int placeTiles(int n){

   if(n<=3){
      return 1;
   }
   
   int fn=placeTiles(n-1)+placeTiles(n-4);
   return fn;
}

int main(){

    int n;
    cin>>n;
    cout<<placeTiles(n)<<endl;



    return 0;
}