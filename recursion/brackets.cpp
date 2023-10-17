//Generate Balanced Brackets using N Pairs of Round Brackets
#include<iostream>
using namespace std;

void generateBrackets(char *ch, int idx, int n, int close, int open){
       if(idx==2*n){
           ch[idx]='\0';
          cout<<ch<<endl;
          return;
       }
       if(open<n){
           ch[idx]='(';
           generateBrackets(ch, idx+1, n, close, open+1);
       }
       if(close<open){
           ch[idx]=')';
           generateBrackets(ch, idx+1, n, close+1, open);
       }
       return;
}


int main(){

   int n;
   cin>>n;
   char *ch=new char[4];
   generateBrackets(ch,0, n, 0, 0);    

    return 0;
}