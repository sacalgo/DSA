#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int n;
    cin>>n;
    map<int, int>hx;
    map<int, int >hy;
    int ans=0;
    int x, y;
    int a[n][2];
    for(int i=0;i<n;i++){
        cin>>x>>y;
        a[i][0]=x;
        a[i][1]=y;
        if(hx.find(x)!=hx.end()){
            hx[x]++;
        }else{
            hx[x]=1;
        }
        if(hy.find(y)!=hy.end()){
            hy[y]++;
        }else{
            hy[y]=1;
        }
    }
    for(int i=0;i<n;i++){
        if(hx.count(a[i][0])>0&&hy.count(a[i][1])){
            ans+=(hx[a[i][0]]-1)*(hy[a[i][1]]-1);
        }
    }
    cout<<ans<<endl;
    

    
    


    return 0;
}