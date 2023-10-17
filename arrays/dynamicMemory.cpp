#include <bits/stdc++.h>
using namespace std;

int main()
{
   //allocat +deallocat =compiler 
    int b[100]={0};
    cout << sizeof(b) << endl;

    // int n;
    // cin >> n;
    // int *a = new int[n]{0};
    // cout<<sizeof(a)<<endl;
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> a[i];
    //     cout << a[i] << " ";
    // }
    // cout<<endl;
    // //free up the spacce 
    // delete [] a;

    int **arr;
    int r, c;
    cin>>r>>c;
    arr=new int *[r];
    //create an 2d array 
    for(int i=0;i<r;i++){
        arr[i]=new int [c]{0};
    }
    int  val=1;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            arr[i][j]=val++;
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }



    return 0;
}