
//options:- either single(mere jaise launde!!) or couple 
#include<iostream>
using namespace std;

int noWays(int n){
    if(n<0){
        return 0;
    }
    if(n==0){
        return 1;
    }
    int fn=noWays(n-1)+noWays(n-2)*(n-1);
    return fn;

}

int main(){

    int n;
    cin>>n;
    cout<<noWays(n)<<endl;

    return 0;
}