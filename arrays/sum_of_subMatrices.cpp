#include <bits/stdc++.h>
#include<stdio.h>
using namespace std;
#define ll long long int


int singleSubMatrixSum(int a[][10]){
    int sum=0;
    int tli, tlj, bri, brj;
    cin>>tli>>tlj>>bri>>brj;
    sum+=a[bri][brj];
    // cout<<sum<<endl;
    if(tli>0){
        sum-=a[tli-1][brj];
    }
    // cout<<sum<<endl;
    if(tlj>0){
        sum-=a[bri][tlj-1];
    }
    // cout<<sum<<endl;
    if(tli>0 and tlj>0){
        sum+=a[tli-1][tlj-1];
    }
    return sum;
}

void solve() {
   int n, m;
   cin>>n>>m;
  int a[10][10];
  int b[10][10];
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      // cin>>a[i][j];
      a[i][j] = 1;
      b[i][j]=a[i][j];
    }
  }
  int sum = 0;
  // o(n^6) solution// brute force
  for (int li = 0; li < n; li++) {
    for (int lj = 0; lj < m; lj++) {
      for (int bi = li; bi < n; bi++) {
        for (int bj = lj; bj < m; bj++) {
          for (int i = li; i <= bi; i++) {
            for (int j = lj; j <= bj; j++) {
              sum += a[i][j];
            }
          }
        }
      }
    }
  }

  // O(n^4) solution cumuulative sum
  int sum2 = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 1; j < m; j++) {
      a[i][j] += a[i][j - 1];
    }
  }

  for (int i = 0; i < m; i++) {
    for (int j = 1; j < n; j++) {
      a[j][i] += a[j - 1][i];
    }
  }
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      cout << a[i][j] << " ";
    }
    cout << endl;
  }
  for (int li = 0; li < n; li++) {
    for (int lj = 0; lj < m; lj++) {
      for (int bi = li; bi < n; bi++) {
        for (int bj = lj; bj < m; bj++) {
          sum2 += a[bi][bj];
          if (li > 0) {
            sum2 -= a[li - 1][bj];
          }
          if (lj > 0) {
            sum2 -= a[bi][lj - 1];
            // sum2-=a[li][lj-1];
          }
          if (li > 0 and lj > 0) {
            sum2 += a[li - 1][lj - 1];
          }
        }
      }
    }
  }

  // O(n^2) optimized solution
  int sum3 = 0;

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
        int top_left=(i+1)*(j+1);
        int bottom_right=(n-i)*(n-j);
        sum3+=(top_left*bottom_right*b[i][j]);
    }
  }


  int subSum=singleSubMatrixSum(a);

  cout << sum << " " << sum2 << " " << sum3 << endl;
  cout<<subSum<<endl;
}
int main() {
  ll t;
  t = 1;
  while (t--) {
    solve();
  }
  return 0;
}