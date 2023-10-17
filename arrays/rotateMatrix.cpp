#include <bits/stdc++.h>
using namespace std;
#define ll long long int
void solve() {

  int n, m;
  cin >> n >> m;
  int a[n][m];
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cin>>a[i][j];
    }
  }

//   for (int i = 0; i < n; i++) {
//      int sc=0;
//      int ec=m-1;
//      while(sc<ec){
//          swap(a[i][sc], a[i][ec]);
//          sc++;
//          ec--;
//      }
//   }
  // using stl
  for (int i = 0; i < n; i++) {
    reverse(a[i], a[i] + m);
  }

  //take transpose
  for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
          if(i<j){
              swap(a[i][j], a[j][i]);
          }
      }
  }



  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      cout << a[i][j] << " ";
    }
    cout<<endl;
  }
}

int main() {
  ll t;
  t = 1;
  while (t--) {
    solve();
  }
  return 0;
}