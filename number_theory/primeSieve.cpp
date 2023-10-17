#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void prime_sieve(ll n,bool *p) {

  for (int i = 3; i <= n; i+=2) {
    p[i] = 1;
  }
  p[2] = 1;
  p[0] = p[1] = 0;
  for (ll i = 3; i <= n; i +=2) {
    if (p[i]) {
      for (int j = i * i; j <= n; j += i) {
        p[j] = 0;
      }
    }
  }
//   ll cnt=0;
//   for (int i = 2; i <= n; i++) {
//     if (p[i]) {
//       cout << i << " ";
//       cnt++;
//     }
//   }
//   cout<<endl;
//   cout<<cnt<<endl;
}
 
int main() {
  ll n;
  cin>>n;
  bool p[n+1];
  memset(p, 0, n+1);
  prime_sieve(n, p);

  int csum[n+1]={0};
  for(int i=1;i<=n;i++){
    csum[i]=csum[i-1]+p[i];
  }
  ll q;
  ll a, b;
  cin>>q;
  while(q--){
      cin>>a>>b;
      cout<<csum[b]-csum[a-1]<<endl;
  }
  


  return 0;
}