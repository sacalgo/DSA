#include <bits/stdc++.h>
#include <bitset>
using namespace std;
#define ll long long int

const long  n=10000000;
bitset<10000005>b; 
vector<ll >primes;

void sieve() {
    //set all bit s
    b.set();//1,1,1,1,1... 
    b[0]=b[1]=0;
    for(long long i=2;i<=n;i++){
        if(b[i]){
            primes.push_back(i);
            for(long long j=i*i; j<=n;j+=i){
                   b[j]=0;
            }
        }
    }

}
int main() {
   
   sieve();
   ll a;
   cin>>a;
   for(long long  i=0;i<a;i++){
       cout<<primes[i]<<" ";
   }
   cout<<endl;
  return 0;
}