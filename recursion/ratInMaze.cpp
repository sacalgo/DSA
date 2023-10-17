#include<iostream>
using namespace std;


bool solve(char maze[][10], int soln[][10], int i, int j,int n, int  m){
     if( i<0 or j<0 or i==n or j==m ){
         return false;
     }
     if(i==n-1 and j==m-1){
         soln[i][j]=1;
         for(int i=0;i<n;i++){
             for(int j=0;j<m;j++){
                 cout<<soln[i][j]<<" ";
             }
             cout<<endl;
         }
         cout<<endl;
         return true;
     }
   
     if(maze[i][j]=='x')
     {   
        return false;
     }

     //assume solution exists through current cell
     soln[i][j]=1;
     bool rightSolve, downSolve;
      
      rightSolve=solve(maze, soln, i, j+1, n, m);
      downSolve=solve(maze, soln, i+1, j, n, m);
     
       
        soln[i][j]=0;
       
      if(rightSolve or downSolve){
          return true;
      }
      //backtrack
        //    soln[i][j]=0;
    //  if(rightSolve or downSolve ){
    //      return true;
    //  }
  
     return false;
}

int main(){

    char maze[10][10]={"0000", "00x0","000x", "0x00" };
    int soln[10][10]={0};
    int n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>maze[i][j];
        }
    }
    cout<<"\n\n";
    if(solve(maze, soln,0, 0, n, m)){
        cout<<"yey! find a solution"<<endl;
    }else{
        cout<<"oh! couldn't able to find soln!!"<<endl;
    }
    return 0;
}