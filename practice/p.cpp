#include<bits/stdc++.h>
using namespace std;

const int N=1000006;

vector<int >primes;
long int  p[N]={0};

void sieve(){
    for(int i=2;i<=N;i++){
         if(p[i]==0){
             primes.push_back(i);
             for(int j=i;j<=N;j+=i){
                 p[j]=1;
             }
         }
    }
}

int main(){

    sieve();
    int t;
    cin>>t;
    while(t--){
         int n, m;
        cin>>m>>n;
        bool segment[n-m+1];
        for(int i=0;i<n-m+1;i++){
            segment[i]=0;
        }
      
      for(auto x:primes){
          if(x*x>n){
              break;
          }
          int start=(m/x)*x;
          if(x>=m && x<=n){
              start=x*2;
          }
          for(int i=start;i<=n;i+=x){
              segment[i-m]=1;
          }
      }
      int cnt=0;
      int first=-1;
      int  last=-1;
      for(int i=m;i<=n;i++){
          if(segment[i-m]==0 && i!=1){
              if(cnt==0){
                  first=i;
                  last=i;
              }
              last=i;
              cnt++;
          }
      }
       if(cnt==0){
           cout<<-1<<endl;
       }else if(cnt==1){
           cout<<0<<endl;
       }else{
           cout<<last-first<<endl;
       }
    }
    

    return 0;
}

