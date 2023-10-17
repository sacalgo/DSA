#include<bits/stdc++.h>
using namespace std;

typedef pair<int, pair<int, int>>customPair;

int main(){


    int n, m;
    cin>>n>>m;
    int  a[n][m];
    int visited[n][m]={0};
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    int k;
    // cout<<"enter value of k:";
    cin>>k;

    priority_queue<customPair, vector<customPair>, greater<customPair>>pq;
    pq.push({a[0][0], {0, 0}});
    while(k--){
      customPair p=pq.top();
      cout<<p.first<<endl;
      int x=p.second.first;
      int y=p.second.second;
      if((x+1)<n and y< m){
           pq.push({a[x+1][y], {x+1, y}});
      }
      if((x)<n and (y+1)< m){
           pq.push({a[x][y+1], {x, y+1}});
      }
      pq.pop();
    }
    // cout<<endl;
    // cout<<pq.top().first<<endl;
    
    




    return 0;
}