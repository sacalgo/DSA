#include <bits/stdc++.h>
using namespace std;
#define ll long long int
bool solve() {

  string s;
  cin >> s;
  int n = s.length();
  int idx = -1;
  int nxt = -1;
  for (int i = 0; i < n; i++) {
    if (s[i] >= '0' and s[i] <= '9') {
      int digit = s[i] - '0';

      if (digit % 2 == 0 and idx == -1) {
        idx = i;
      } else if (idx != -1) {
        if (digit % 2 == 0) {
          nxt = i;
          if (nxt != -1 and idx != -1) {
             return true;
          }
        }
      }
    } else {
      idx = -1;
      nxt=-1;
    }
  }
  return false;
}
int main() {

  if(solve()){
      cout<<"true"<<endl;
  }else{
      cout<<"false"<<endl;
  }
  return 0;
}