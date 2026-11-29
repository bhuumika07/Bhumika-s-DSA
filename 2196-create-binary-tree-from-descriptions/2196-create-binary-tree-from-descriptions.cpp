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
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        unordered_map<int,TreeNode*>mpp;
        // now node who doesnt have a parent.
        unordered_set<int>parents;
        TreeNode* root = NULL;
        for( int i = 0; i<descriptions.size(); i++){
            int parent = descriptions[i][0];
            int left = descriptions[i][2];
            int child = descriptions[i][1];
            if(mpp.find(child) == mpp.end()){
                mpp[child] = new TreeNode(child);
            }

            TreeNode* childNode = mpp[child];
            parents.insert(child);
            if(mpp.find(parent) == mpp.end()){
                TreeNode* parentNode = new TreeNode(parent);
               if(left) parentNode->left = childNode;
               else parentNode->right = childNode;
               mpp[parent] = parentNode;
            }
            else {
                if(left) mpp[parent]->left = childNode;
                else mpp[parent]->right = childNode;
            }
        }
        for( auto it : mpp){
            if(parents.count(it.first) == 0) return it.second;
        }
        return NULL;
        
    }
};