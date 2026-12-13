class Solution {
public:

    // Step 1: Build child -> parent mapping
    void inorder(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& mpp1) {
        if (root == NULL) return;

        if (root->left != NULL)
            mpp1[root->left] = root;

        if (root->right != NULL)
            mpp1[root->right] = root;

        inorder(root->left, mpp1);
        inorder(root->right, mpp1);
    }

    // Step 2: BFS from target
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*, TreeNode*> mpp1;
        inorder(root, mpp1);

        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;

        q.push(target);
        visited.insert(target);

        int dist = 0;

        while (!q.empty()) {

            int sz = q.size();

            // Reached required distance
            if (dist == k) break;

            while (sz--) {

                TreeNode* node = q.front();
                q.pop();

                // Left child
                if (node->left && !visited.count(node->left)) {
                    q.push(node->left);
                    visited.insert(node->left);
                }

                // Right child
                if (node->right && !visited.count(node->right)) {
                    q.push(node->right);
                    visited.insert(node->right);
                }

                // Parent
                if (mpp1.count(node) && !visited.count(mpp1[node])) {
                    q.push(mpp1[node]);
                    visited.insert(mpp1[node]);
                }
            }

            dist++;
        }

        // Step 3: Collect answer
        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};