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
    void solve(TreeNode* t,int& m,int& mx){
        if(t == nullptr) {
            return;
        }


        m++;
        mx = max(mx,m);
        solve(t->left,m,mx);
        solve(t->right,m,mx);
        m--;
    }

    int maxDepth(TreeNode* root) {
        int m=0,mx = 0;
        
        solve(root,m,mx);
        return mx;
    }
};
