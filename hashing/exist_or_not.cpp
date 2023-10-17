#include<bits/stdc++.h>
using namespace std;
#define ll long long int 

void solve(){
   
     ll n, q;
    cin>>n;
    set<ll>s;
    for(int i=0;i<n;i++){
        ll  x;
        cin>>x;
       s.insert(x);
    }
    cin>>q;
    ll a[q];
    for(int i=0;i<q;i++){
        cin>>a[i];
    }
    for(int i=0;i<q;i++){
        if(s.find(a[i])!=s.end()){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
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

