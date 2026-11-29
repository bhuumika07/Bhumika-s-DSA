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
    int count = 0;
    void doit(TreeNode* root , int maxi){
        if(!root) return;
        if(root->val >= maxi) count++;
        doit(root->left , max(root->val , maxi));
        doit(root->right , max(root->val,maxi));
    }
    int goodNodes(TreeNode* root) {
        doit(root , INT_MIN);
        return count;
    }
};