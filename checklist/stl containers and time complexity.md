|  Function | Creation | Insertion| Updation| Deletion| Search| Notes | 
| ---- | ---- | ---- | ---- | ---- | ---- |  ---- | 
| vector<T> | O(n) | O(1) | O(1) | O(n) | O(n) |  Insertion and deletion inbetween is heavy, push_back and pop_back is amortized to O(1) | 
| deque | O(1) | O(1)| O(1) | O(1) | O(n) | Insertion nad deletion is possible at both ends of the list |
| stack | O(1) | O(1) | NA | O(1) | O(n) | Insertion and deletion is possible only at the top|
| queue | O(1) | O(1) | NA | O(1) | O(n) | Insertion at back and deletion at front |
| unordered_map | O(1) | O(1) | O(1) | O(1) |  O(1) |  Can't store duplicates | 
| unordered_set | O(1) | O(1) | O(1) | O(1) | O(1) | Can't store duplicates | 
| priority_queue | O(1) | O(logn)| NA | O(logn) | O(nlogn) | Random access is not possible |  
| map<K,V> | O(1) | O(logn)| O(logn) | O(logn) | O(logn) | No duplicates and slower than unordered_map |
| set<T> |  O(1) | O(logn)| NA | O(logn) | O(logn) | No duplicates and slower than unordered_set |
| multiset | O(1) | O(logn)|O(logn) | O(logn)| O(logn) | Slower than unordered_set but can store duplicates| 
| bitset<> |  O(1) | O(1) | O(1) | O(1) | O(1)| Can not resize; can store only 0 or 1 | 
