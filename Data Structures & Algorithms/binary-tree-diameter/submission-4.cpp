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
    int height(TreeNode* t,int& d){
        if(!t) return 0;
        int left = height(t->left,d);
        int right = height(t->right,d);

        d = max(d,left+right);

        return 1+max(left,right);
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
        int d=0;
        height(root,d);

        return d;
    }
};
