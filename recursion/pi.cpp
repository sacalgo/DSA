#include<iostream>
#include<cstring>
using namespace std;

char * replacePi(char *ch, int i){
    if(ch[i]=='\0' or ch[i+1]=='\0'){
        return ch;
    }
    if(ch[i+1]!='\0' and ch[i]=='p' and ch[i+1]=='i'){
        // char *temp=new char[strlen(ch)+2];
        // strncpy(temp, ch, i);
        int len=strlen(ch);
        // temp[i]='3';
        // temp[i+1]='.';
        // temp[i+2]='1';
        // temp[i+3]='4';
        int j;
        for(j=len-1;j>=i+2;j--){
             ch[j+2]=ch[j];
        }
        ch[len+2]='\0';
        ch[i]='3';
        ch[i+1]='.';
        ch[i+2]='1';
        ch[i+3]='4';
        return replacePi(ch, i+4);
    }
   return replacePi(ch, i+1);
}

int main(){
    
    char *ch=new char[14];
    cin>>ch;
    cout<<replacePi(ch, 0)<<endl;
  
    




    return 0;
}