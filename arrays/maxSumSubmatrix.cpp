#include <bits/stdc++.h>
using namespace std;
#define ll long long int


void solve() {
    
    int n, m;
    cin>>n>>m;
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=n-1;i>=0;i--){
        for(int j=m-2;j>=0;j--){
            a[i][j]+=a[i][j+1];
        }
    }
    for (int i = m - 1; i >= 0; i--) {
      for (int j = n- 2; j >= 0; j--) {
        a[j][i] += a[j+1][i];
      }
    }
    int mx=INT_MIN;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            mx=max(a[i][j], mx);
        }
    }
    cout<<mx<<endl;
}
int main() {
  ll t;
  t=1;
  while (t--) {
    solve();
  }
  return 0;
}