#include<iostream>
#include<queue>
#include<vector>
using namespace std;


typedef pair<int, pair<int, int>>node;

vector<int>mergeKSortedArrays(vector<vector<int>>a) {
  vector<int>result;
  priority_queue<node, vector<node>, greater<node>>pq;//min priority

  //insert the oth element of every array in the pq
  for (int i = 0; i < a.size(); i++) {
    pq.push({a[i][0], {i, 0}});
  }

  //remove the elements one by onf rom the min heap and add toe result ve ctor
  while (!pq.empty()) {
    node current = pq.top();
    pq.pop();
    int element = current.first;
    int x = current.second.first;
    int y = current.second.second;
    result.push_back(element);

    //you need to push the pq the next elemennt of curren tleen x, y+1
    if (y + 1 < a[x].size()) {
      pq.push({a[x][y + 1], {x, y + 1}});
    }
  }

  return result;

}

int main() {

  vector<vector<int>>a{
    {2, 6, 12, 15},
    {1, 3, 14, 20},
    {3, 5, 8, 10},
  };

  vector<int>output = mergeKSortedArrays(a);
  for (auto x : output) {
    cout << x << " ";
  }
  cout << endl;





  return 0;
}