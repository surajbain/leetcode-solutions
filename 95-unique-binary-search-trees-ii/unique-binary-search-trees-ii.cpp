/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<TreeNode*> generateTrees(int n) {
        if (n == 0) return {};
        return build(1, n);
    }
    
private:
    map<pair<int,int>, vector<TreeNode*>> memo;
    
    vector<TreeNode*> build(int start, int end) {
        if (start > end) return {nullptr};
        if (memo.count({start, end})) return memo[{start, end}];
        
        vector<TreeNode*> res;
        for (int i = start; i <= end; i++) {
            auto left = build(start, i - 1);
            auto right = build(i + 1, end);
            for (auto l : left) {
                for (auto r : right) {
                    res.push_back(new TreeNode(i, l, r));
                }
            }
        }
        memo[{start, end}] = res;
        return res;
    }
};