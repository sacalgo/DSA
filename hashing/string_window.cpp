#include<bits/stdc++.h>
using namespace std;

string find_window(string s, string p){
     int l1=s.length();
     int l2=p.length();
    //  cout<<s<<endl;
    //  cout<<p<<endl;
     if(l2>l1){
         return "No String";
     }
     int fs[256]={0};
     int fp[256]={0};
     for(int i=0;i<l2;i++){
         fp[p[i]]++;
     }
      
      int cnt=0;
      int start=0;
      int idx=-1;
      int min_len=INT_MAX;
     for(int i=0;i<l1;i++){
         char ch=s[i];
         fs[ch]++;
         if(fp[ch]!=0 and fs[ch]<=fp[ch]){
             cnt++;
         }
         if(cnt==l2){

             char temp=s[start];
             while(fp[temp]==0 or fs[temp]>fp[temp]){
                 fs[temp]--;
                  start++;
                  temp=s[start];
             }
             int window_len=i-start+1;
             if(window_len<min_len){
                 min_len=window_len;
                 idx=start;
             }

         }
     }
     if(idx==-1){
         return "No String";
     }
    string ans;
    ans=s.substr(idx, min_len);
    return ans;

}


int main(){

   
     string s;
     getline(cin, s);
     string p;
     getline(cin, p);
     cout<<find_window(s, p)<<endl;

    return 0;
}