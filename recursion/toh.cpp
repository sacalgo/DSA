#include<iostream>
using namespace std;
int cnt=0;

void toh(int n, char src, char helper, char dest){
   
    if(n==0){
        return ;
    }
    toh(n-1, src, dest, helper);
    cout<<"Move "<<n<<"th disk from "<<src<<" to "<<dest<<endl;
    toh(n-1, helper, src, dest);
    cnt++;
    
}

int main(){

    int n;
    cin>>n;
    toh(n, 'A', 'B', 'C');
    cout<<"no  of rounds "<<cnt<<endl;

    return 0;
}