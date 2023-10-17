#include<iostream>
using namespace std;

int mlt(int a, int b){
    if(b==1){
        return a;
    }
    return a+mlt(a, b-1);
}

int pow(int a, int n){
    if(n==0){
        return  1;
    }
    return a*pow(a, n-1);
}

int fastPower(int a, int b){
    if(b==0){
        return 1;
    }
    int smallAns=fastPower(a, b/2);
    smallAns*=smallAns;
    if(b &1 ){
        return a*smallAns;
    }
    return smallAns;
}

int main(){
    
    int a, n;
    cin>>a>>n;
    cout<<pow(a, n)<<endl;
     // cout<<mlt(a, n)<<endl;
    cout<<fastPower(a, n)<<endl;

    return 0;
}