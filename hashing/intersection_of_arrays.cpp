#include<bits/stdc++.h>
using namespace std;
#define ll long long int 

int main(){

    ll n;
    cin>>n;
    map<int, int>m1;
    map<int, int>m2;
    int x;
    for(int i=0;i<n;i++){
        cin>>x;
        if(m1.find(x)!=m1.end()){
            m1[x]++;
        }else{
            m1[x]=1;
        }
    }
     for(int i=0;i<n;i++){
        cin>>x;
        if(m2.find(x)!=m2.end()){
            m2[x]++;
        }else{
            m2[x]=1;
        }
    }
    map<ll, ll>ans;
    ll kitne=0;
    for(auto p:m1){
        ll occ=p.second;
        ll occ2=m2[p.first];
        ll r=min(occ, occ2);
        ans[p.first]=r;
        kitne+=r;
    }
    cout<<"[";
    for(auto p=ans.begin();p!=ans.end();p++){
           while(p->second--){
              if(kitne>1){
                cout<<p->first<<", ";
                kitne--;
              }else{
                  cout<<p->first<<"]";
              }
           }
    }
    


    return 0;
}