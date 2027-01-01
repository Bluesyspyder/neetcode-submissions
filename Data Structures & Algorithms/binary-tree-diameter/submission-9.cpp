/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *l;
 *     TreeNode *r;
 *     TreeNode() : val(0), l(nullptr), r(nullptr) {}
 *     TreeNode(int x) : val(x), l(nullptr), r(nullptr) {}
 *     TreeNode(int x, TreeNode *l, TreeNode *r) : val(x), l(l), r(r) {}
 * };
 */

class Solution {
public:
    int height(TreeNode* t,int& d){
        if(!t) return 0;
        int l = height(t->left,d);
        int r = height(t->right,d);
        d = max(d,l+r);
        return 1+max(l,r);
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
        int d=0;
        height(root,d);
        return d;
    }
};
