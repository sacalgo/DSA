#include<bits/stdc++.h>
using namespace std;

bool canMake(string s, string t){
   int l1=s.length();
   int l2=t.length();
   string temp="";
   string temp2="";
   for(int i=0;i<l1;i++){
       if(s[i]!='B'){
           temp+=s[i];
       }
   }
   for(int i=0;i<l2;i++){
       if(t[i]!='B'){
          temp2+=t[i];
       }
   }
   int cnt[26]={0};
   int cnt2[26]={0};
   
   for(int i=0;i<temp2.length();i++){
           cnt2[temp2[i]-'A']++;
   }
   for(int i=0;i<temp.length();i++){
       cnt[temp[i]-'A']++;
   }
   for(int i=1;i<26;i++){
       if(cnt[i]!=cnt2[i]){
           return false;
       }
      
   }
   int as=0;
   for(int i=0;i<temp2.length();i++){
       if(temp2[i]=='A'){
           as++;
       }else{
           char ch=temp2[i];
           int occ=cnt[0];
           if(occ<as){
               return false;
           }
           cnt[0]-=as;
           as=0;
       }
   }
   cnt[0]-=as;
   if(cnt[0]<0){
       return false;
   }
  return true;
}

void solve(){
    string s, t;
    cin>>s>>t;
    int l1=s.length();
    int l2=t.length();
    
    if(canMake( s, t)){
        cout<<"Yes"<<endl;
    }else{
        cout<<"No"<<endl;
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}