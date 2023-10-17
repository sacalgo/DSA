#include<iostream>
using namespace std;

void subSets(char *s, char *out, int i, int j){
       if(s[i]=='\0'){
           out[j]='\0';
           cout<<out<<endl;
           return ;
       }
       out[j]=s[i];
       subSets(s, out, i+1, j+1);
       subSets(s, out, i+1, j);
       return ;
}


int main(){
    
    char s[]="abc";
    char *out=new char [5];
    subSets(s, out, 0, 0);


    return  0;
}