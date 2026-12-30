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
    bool sametree(TreeNode* s,TreeNode* t){
        if(!s && !t) return true;
        if(!s || !t) return false;

        if(s->val != t->val) return false;

        return sametree(s->left,t->left) && sametree(s->right,t->right);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root == nullptr && subRoot == nullptr) return true;
        if(root == nullptr || subRoot == nullptr) return false;

        if(sametree(root,subRoot)){ return true;}
        return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot);
    }
};
