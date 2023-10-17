#include<iostream>
using namespace std;


void generate_strings(char *in, char *out, int i, int j){
      if(in[i]=='\0'){
          out[j]='\0';
          cout<<out<<endl;
          return;
      }
      int digit=in[i]-'0';
      if(digit==0){
          generate_strings(in, out, i+1, j);
          return;
      }
      char ch=64+digit;
      out[j]=ch;
      generate_strings(in, out, i+1, j+1);
      if(in[i+1]!='\0'){
          int num=digit*10+in[i+1]-'0';
          if(num<=26){
              out[j]=64+num;
              generate_strings(in, out, i+2, j+1);
          }
      }
      return ;
}

int main(){
    char in[10];
    char out[10];
    cin>>in;
    generate_strings(in, out, 0, 0);



    return 0;
}

//keep finding these stuffs over the internet! likewise problems