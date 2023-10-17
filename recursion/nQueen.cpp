#include<iostream>
using namespace std;


bool isSafe(int board[][10], int i, int j, int n){
   
     //col check  
    for(int row=0;row<i;row++){
        if(board[row][j]==1){
            return false;
        }
    }
    //left diagonal
    int x=i;
    int y=j;
    while( x>=0 and y>=0){
        if(board[x][y]==1){
            return false;
        }
        x--;
        y--;
    }
    //right diagonal
    x=i;
    y=j;
    while(x>=0 and y<n){
        if(board[x][y]==1){
            return false;
        }
        x--;
        y++;
    }
    return true;
}


bool nQueen(int board[][10], int i, int n){
   
   if(i==n ){
       
       for(int i=0;i<n;i++){
           for(int j=0;j<n;j++){
               if(board[i][j]==1){
                   cout<<"Q"<<" ";
               }else{
                   cout<<"-"<<" ";
               }
           }
           cout<<endl;
       }
      cout<<endl<<endl;
       return false;
   }
   for(int j=0;j<n;j++){
       //check to 
       if(isSafe(board, i, j, n)){
           board[i][j]=1;

           bool rakhPayeing=nQueen(board, i+1, n);
           if(rakhPayeing){
               return true;
           }
           //backtrakc
           board[i][j]=0;
       }
   } 
  
  
  
  return false;
        
     
} 


int main(){

   int board[10][10]={0};
   int n, m;
   cin>>n;
   nQueen(board, 0, n);

   


    return 0;
}