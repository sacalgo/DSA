#include<iostream>
using namespace std;

int profit(int *weight, int *value, int w, int n){
     if(w<=0 || n==0){
         return 0;
     }
     int ans1, ans2;
    if(w-weight[n-1]>=0){
         ans1=value[n-1]+profit(weight, value, w-weight[n-1], n-1);
    }
    ans2=profit(weight, value, w, n-1);
    return max(ans1, ans2);
}

int main(){
  

    
   int weight[]={1, 2, 3, 5};
   int value[]={40, 20, 30, 100};
   int w=7;
   int n=4;
   cout<<profit(weight, value, w, n)<<endl;





    return 0;
}