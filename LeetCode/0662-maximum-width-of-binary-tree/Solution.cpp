class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {

        queue<pair<TreeNode*, unsigned long long>> q;

        if(root == NULL) return 0;

        q.push({root, 0});

        unsigned long long maxi = 0;

        while(!q.empty()) {

            int size = q.size();
            // unsigned long long mini = q.front().second;

            unsigned long long first = 0;
            unsigned long long last = 0;

            for(int i = 0; i < size; i++) {

                TreeNode* node = q.front().first;
                unsigned long long idx = q.front().second;
                q.pop();

                // idx = idx - mini;

                // Identify first node
                if(i == 0) {
                    first = idx;
                }

                // Identify last node
                if(i == size - 1) {
                    last = idx;
                }

                if(node->left != NULL) {
                    q.push({node->left, 2*idx + 1});
                }

                if(node->right != NULL) {
                    q.push({node->right, 2*idx + 2});
                }
            }

            maxi = max(maxi, last - first + 1);
        }

        return maxi;
    }
};