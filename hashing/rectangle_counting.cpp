#include<bits/stdc++.h>
using namespace std;

class point{
    public:
    int x, y;
    point(int x, int y){
        this->x=x;
        this->y=y;
    }
};

class Compare{
   public:
    bool operator ()(point p1, point p2){
        if(p1.x==p2.x){
            return p1.y<p2.y;
        }
        return p1.x<p2.x;
    }
};

int count_rectangles(vector<point>coords){
    int n=coords.size();
    //insert all points in the set 
    set<point, Compare>s;
    for(auto p:coords){
        s.insert(p);
    }
    
    //run 2 loops 
    int ans=0;
    for(auto it=s.begin();it!=prev(s.end());it++){
         for(auto jt=next(it);jt!=s.end();jt++){
             point p1=*it;
             point p2=*jt;
             
             if(p2.x==p1.x or p2.y==p1.y){
                 continue;
             }
             point p3(p2.x, p1.y);
             point p4(p1.x, p2.y);
             if(s.find(p3)!=s.end() and s.find(p4)!=s.end()){
                     ans++;
             } 
             
         }
    }
    return ans/2;
}

int main(){

    int m;
    cin>>m;
    vector<point>coords;
    while(m--){
        int x, y;
        cin>>x>>y;
        point p(x, y);
        coords.push_back(p);
    }
    cout<<count_rectangles(coords)<<endl;


    return 0;
}