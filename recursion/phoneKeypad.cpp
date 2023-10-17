#include<iostream>
#include<string>
using namespace std;

string s[10]={"","", "ABC", "DEF", "HIJ", "JKL","MNO", "PQRS", "TUV", "WXYZ"};


void keyPad(char *in, char *out, int i, int j){
      
       if(in[i]=='\0'){
           out[j]='\0';
           cout<<out<<endl;
           return;
       }
       int digit=in[i]-'0';
       if(digit==0 or digit==1){
           keyPad(in, out, i+1, j);
       }
       for(int k=0;k<s[digit].length();k++){
           out[j]=s[digit][k];
           keyPad(in,out, i+1, j+1);
       }
       return;

}



int main(){
    
    char str[10];
    cin>>str;
    char out[10];
    keyPad(str, out, 0, 0 );

    return 0;
}


//do look at mobile numeric keypad problem 
//make entire problem in recursion in above keypad problem