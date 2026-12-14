class Solution {
public:
    bool isCousins(TreeNode* root, int x, int y) {

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {

            int n = q.size();
            bool foundX = false;
            bool foundY = false;

            for (int i = 0; i < n; i++) {

                TreeNode* curr = q.front();
                q.pop();

                // Check if they are siblings
                if (curr->left && curr->right) {
                    if ((curr->left->val == x && curr->right->val == y) ||
                        (curr->left->val == y && curr->right->val == x)) {
                        return false;
                    }
                }

                if (curr->left) {
                    if (curr->left->val == x) foundX = true;
                    if (curr->left->val == y) foundY = true;

                    q.push(curr->left);
                }

                if (curr->right) {
                    if (curr->right->val == x) foundX = true;
                    if (curr->right->val == y) foundY = true;

                    q.push(curr->right);
                }
            }

            // Both found at the same level
            if (foundX && foundY) return true;

            // Only one found at this level
            if (foundX || foundY) return false;
        }

        return false;
    }
};