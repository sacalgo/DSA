#include<iostream>
#include<cstring>
using namespace std;

void printSpelling(char ch[][10], int n){
   if(n==0){
       return ;
   }
   int num=n%10;
   printSpelling(ch, n/10);
   cout<<ch[num]<<" ";
      
}

int stringToInt(char *ch, int i, int ans){
      if(ch[i]=='\0'){
          return ans;
      }
      int temp=ch[i]-'0';

      ans=ans*10+temp;
      return stringToInt(ch, i+1, ans);

    //    if(n==0){
    //        return 0;
    //    }
    //    int digit=ch[i]-'0';
    //    int smallAns=stringToInt(ch, n-1);
    //    return smallAns*10+digit;
} 

int main(){
    
    int n;
    char ch[][10]={"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    // cin>>n;
    // printSpelling(ch, n);
    cout<<endl;
    char *s=new char[5];
    cin>>s;
    int len=strlen(s);
   cout<< stringToInt(s, 0, 0)<<endl;

    return  0;
}