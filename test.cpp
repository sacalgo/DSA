#include <bits/stdc++.h>
using namespace std;

#define fl(i, start, end) for(int i = start; i < end; ++i)
#define flr(i, start, end) for(int i = start; i >= end; ++i)
#define w(x) while(x--)
#define all(x) (x).begin(), (x).end()
#define int long long
#define maxLimit 1000006
#define vi vector<int>
#define pii pair<int, int>
#define intin(i) int i; cin >> i
#define charin(i) char i; cin >> i
#define floatin(i) float i; cin >> i
#define doublein(i) double i; cin >> i
#define stringin(i) string i; cin >> i
std::chrono::_V2::system_clock::time_point start;

void cpSetup() {
    start = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    cout.tie(NULL);
    #pragma GCC diagnostic push
    #pragma GCC diagnostic ignored "-Wunused-result"
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif
    #pragma GCC diagnostic pop
    clog << "[Running..]\t" << flush;
}

void timeTaken() {
    auto stop = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::microseconds>(stop - start);
    clog << " Time taken : " << duration.count() << "ms\t";
    clog << "[Completed]";
}

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

TreeNode* buildTreeLevelOrder() {
    int val; cin >> val;
    if(val == -1) return nullptr;
    queue<TreeNode*> queue;
    TreeNode *root = new TreeNode(val);
    queue.push(root);
    while(!queue.empty()) {
        TreeNode* curr = queue.front();
        queue.pop();
        cin >> val; // taking left child input
        if(val != -1) { // checking nullptr
            curr->left = new TreeNode(val);
            queue.push(curr->left);
        }
        cin >> val; // taking right child input
        if(val != -1) { // checking nullptr
            curr->right = new TreeNode(val);
            queue.push(curr->right);
        }
    }
    return root;
}

void levelOrderTraversal(TreeNode *root) {
    if(root == nullptr) return;
    queue<TreeNode*> queue;
    queue.push(root);
    queue.push(nullptr);
    while(!queue.empty()) {
        TreeNode* curr = queue.front();
        queue.pop();
        if(curr == nullptr) {
            cout << endl;
            if(!queue.empty())
                queue.push(nullptr);
            // this is where the level ends
        } else {
            cout << curr->val << " ";
            if(curr->left != nullptr)
                queue.push(curr->left);
            if(curr->right != nullptr)
                queue.push(curr->right);
        }
    }
}

class Solution {
private:
    class NodeInfo{
    public:
        TreeNode* node;
        int level; 
        NodeInfo(TreeNode* node, int level): node(node), level(level) {}
        class Comparator {
            public:
                bool operator()(NodeInfo a, NodeInfo b) {
                    if(a.level < b.level) {
                        return false;
                    }
                    if(a.level == b.level) {
                        if(a.node->val <= b.node->val)
                            return false;
                        return true;
                    }
                    return true;
                }
        };
    };
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, priority_queue<NodeInfo, vector<NodeInfo>, NodeInfo::Comparator>> mp;
        queue<pair<TreeNode*, int>> queue;
        queue.emplace(root, 0);
        int level = 0;
        queue.emplace(nullptr, 0);
        while(!queue.empty()) {
            auto curr = queue.front(); queue.pop();
            auto node = curr.first;
            auto col = curr.second;
            if(node == nullptr) {
                level++;
                if(!queue.empty()) 
                    queue.emplace(nullptr, 0);
                continue;
            }
            mp[col].emplace(node, level);
            if(node->left != nullptr)
                queue.emplace(node->left, col - 1);
            if(node->right != nullptr)
                queue.emplace(node->right, col + 1);
        }
        vector<vector<int>> res(mp.size());
        int i = 0;
        for(auto m: mp) {
            auto key = m.first;
            auto val = m.second;
            while(!val.empty()) {
                res[i].emplace_back(val.top().node->val);
                val.pop();
            }
            ++i;
        }
        return res;
    }
};

void print(vector<vector<int>> &k) {
    cout << "[";
    for(int j = 0; j < (int)k.size() - 1; ++j) {
        cout << "[";
        for(int i = 0; i < (int)k[j].size() - 1; ++i) {
            cout << k[j][i] << ",";
        }
        cout << k[j].back() << "],";
    }
    cout << "[";
    for(int i = 0; i < (int)k.back().size() - 1; ++i) {
        cout << k.back()[i] << ",";
    }
    cout << k.back().back() << "]";
    cout << "]";
}

int32_t main() {
    cpSetup();

    intin(t);
    w(t) {
        TreeNode *root = buildTreeLevelOrder();
        levelOrderTraversal(root);
        cout << "\n\n";
        Solution s;
        auto res = s.verticalTraversal(root);
        print(res);
        cout << "\n\n";
    }

    timeTaken();
    return 0;
}