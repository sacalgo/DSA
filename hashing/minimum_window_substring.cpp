#include<bits/stdc++.h>
using namespace std;

string  smallest_window_string(string s, string p){
    int ls=s.length();
    int lp=p.length();
    if(lp>ls){
        return "None";
    }
    int pf[256]={0};
    int sf [256]={0};
    for(int i=0;i<lp;i++){
        pf[p[i]]++;
    }

    int idx=0;
    int min_len=INT_MAX;
    int cnt=0;
    int sidx=-1;
    for(int i=0;i<ls;i++){
         int ch=s[i];
         sf[ch]++;
         if(pf[ch]!=0 && sf[ch]<=pf[ch]){
             cnt++;
         }
         if(cnt==lp){
             //start shrinking window 

             char temp=s[idx];
             
             while(pf[temp]==0 or sf[temp]>pf[temp]){
                 sf[temp]--;
                 idx++;
                 temp=s[idx];
             }
             //window size
             int window_len=i-idx+1;
             if(window_len<min_len){
                 min_len=window_len;
                 sidx=idx;
             }

         }
         
    }
    if(sidx==-1){
      return "None";
    }

    string  ans=s.substr(sidx, min_len);
    return ans;


}




int main(){


    string s="hllloeaeo world";
    string p="eelo";
    // cin>>s>>p;
    int pf[26]={0};
    cout<<smallest_window_string(s, p)<<endl;

    return 0;
}