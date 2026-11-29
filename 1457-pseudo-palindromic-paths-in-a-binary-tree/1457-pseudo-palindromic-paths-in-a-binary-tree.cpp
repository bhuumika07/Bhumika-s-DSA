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
    int ans = 0;
    void doit(TreeNode* root ,vector<int>&freq){
        if(!root) return ;
        freq[root->val]++;
        if(!root->left && !root->right){
            int odd = 0;

            for(int i = 0; i <= 9; i++){
            if(freq[i] % 2 != 0) odd++;
            }
            if(odd <= 1) ans++;
            freq[root->val]--;
            return;
        }
        doit(root->left , freq);
        doit(root->right,freq);
          freq[root->val]--;

    }
    int pseudoPalindromicPaths (TreeNode* root) {
        vector<int>freq(10,0);
        doit(root , freq);
        return ans;
    }
};