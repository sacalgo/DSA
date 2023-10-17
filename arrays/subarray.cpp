#include<bits/stdc++.h>
using namespace std;


void printSubarrays(int *a, int n, int s, int e){
    if(e== n){
        return;
    }
    else if(s>e){
        printSubarrays(a, n, 0, e+1 );

    }
    else{
        for(int i=s;i<e;i++){
            cout<<a[i];
        }
        cout<<a[e]<<endl;
        printSubarrays(a,n,  s+1, e);
    }
    return;
}

void generateSubarrays(int *a, int n){

    //brute force 0(n^3)
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            for (int k = i; k <= j; k++)
            {
                cout << a[k];
            }
            cout << endl;
        }
    }
    cout << endl;
}

int subSum1(int *a, int n){
   int currentSum, maxSum=INT_MIN;
   int left,right;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            currentSum=0;
            for(int k=i;k<=j;k++){
                currentSum+=a[k];
            }
            if(currentSum>maxSum){
                
                maxSum=currentSum;
                left=i;
                right=j;
            }

        }
    }
    for(int i=left;i<=right;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return maxSum;
}
int subSum2(int *a, int n){
    
    int cSum[n];
    cSum[0]=a[0];
    for(int i=1;i<n;i++){
        cSum[i]=cSum[i-1]+a[i];
    }
    int maxSum=INT_MIN;
    int curSum;
    for(int i=1;i<n;i++){
        for(int j=i;j<n;j++){
          curSum=0;
          curSum=cSum[j]-cSum[i-1];
         // cout<<curSum<<" ";
          if(curSum>maxSum){
              maxSum=curSum;
          }
        }
    }
    return maxSum;
}

int kadanesAlgo(int *a, int n){
    
      int ms=0, cs=0;
      int negate=INT_MIN;
      for(int i=0;i<n;i++){
          if(negate<a[i]){
              negate=a[i];
          }
          cs=cs+a[i];
          if(cs<0){
              cs=0;;
          }
          ms=max(cs, ms);
      }
      if(ms==0&&negate<=0){
          return negate;
      }
      
      return ms;
}

int main(){

   int n;
   cin>>n;
   int a[n];
   for(int i=0;i<n;i++){
       cin>>a[i];
   }
    
   //generateSubarrays(a, n);
   
   //recursive approach
  // printSubarrays(a, n, 0, 0);
   
   //next questions print subsequence iterative and recursive approach
   

   //maximum subarray sum
   //1.brute force 
   // int ans1=subSum1(a, n);
  // cout<<ans1<<endl;

    //2.cummulative sum
   // int ans2=subSum2(a, n);
    //cout<<ans2<<endl;

    int ans3=kadanesAlgo(a, n);
    cout<<ans3<<endl;



    return 0;
}