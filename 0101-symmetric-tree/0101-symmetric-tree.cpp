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
    bool isSymmetric(TreeNode* root) {
        if(!root)return 1;
        return fn(root->left,root->right);
    }
    bool fn(TreeNode* p,TreeNode* q){
        if(!p && !q)return 1;
        if(!p != !q)return 0;
        if(p->val!=q->val)return 0;
        return fn(p->left,q->right) && fn(p->right,q->left);
    }
};