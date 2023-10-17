#include<bits/stdc++.h>
using namespace std;
//1. approach is sort O(nlogn)
//2. max min using hashmaps
//3.unordered map with streaks
//4.unordered set approach 

int findLargestConsSub(int *a, int n){
    unordered_map<int, int>m;
    for(int i=0;i<n;i++){
        int no=a[i];
        if(m.count(no-1)==0 and m.count(no+1)==0){
            m[no]=1;
        }else if(m.count(no-1)and m.count(no+1)){
             int len1=m[no-1];
             int len2=m[no+1];
             int streak=len1+1+len2;
             m[no-len1]=streak;
             m[no+len2]=streak;
        }else if(m.count(no-1)and !m.count(no+1)){
            int len=m[no-1];// 1 2 3 7 8 9 [4]
            m[no-len]=len+1;
            m[no]=len+1;
        }else {
            int len=m[no+1];// 5 6 7   9(4) 10 11 12(4) [9]
            m[no+len]=len+1;
            m[no]=len;
        }
    }
    int largest=0;
    for(auto p:m){
        largest=max(largest, p.second);
    }
    return largest;
}

int findLargestConsSeqwithSet(int *a, int n){
    unordered_set<int>s;
    for(int i=0;i<n;i++){
        s.insert(a[i]);
    }
    //iterate over all elements 
    //target those from which a streak can start
    int max_streak=1;
    for(int i=0;i<n;i++){
        if(s.find(a[i]-1)==s.end()){
           // a[i]  is a starting point of streak
           //traverse the entire range that is contained in that streak
           int next_no =a[i]+1;
           int streak_len=1;
           while(s.find(next_no)!=s.end()){
               next_no++;
               streak_len+=1;

           }
           max_streak=max(streak_len, max_streak);
        }
    }
    return max_streak;
}

int main(){

    int n;cin>>n;
    int a[n];
    // 15
    // 14 5 1 2 6 3 7 8 9 13 15 11 12 13 17
    // ans:5
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    cout<<findLargestConsSub(a, n)<<endl;
    cout<<findLargestConsSeqwithSet(a, n)<<endl;

     


    return 0;
}