#include<iostream>
#include "vector.h"
using namespace std;


int main(){
    vector<char>v;
    v.push_back('1');
    v.push_back('2');
    v.push_back('3');
    v.push_back('4');
    v.push_back('5');
{}
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    v.pop_back();
    cout<<v.back()<<endl;


    return 0;
}