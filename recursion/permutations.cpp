#include<iostream>
#include<string>
#include<set>
using namespace std;

void permute(char *in, int i, set<string> &s){
    if(in[i]=='\0'){
        cout<<in<<endl;
        string t(in);
        s.insert(t);
        return;
    }
    //recursive case
    for(int j=i;in[j]!='\0';j++){
         swap(in[i], in[j]);
         permute(in, i+1, s);
         //backTrack- to restore the original array
         swap(in[i], in[j]);
    }

    return;
      
}

int main(){
    
    char in[10];
    cin>>in;
    // cout<<in<<endl;
    set<string>s;
    permute(in, 0, s);

   
    
    return 0;

}