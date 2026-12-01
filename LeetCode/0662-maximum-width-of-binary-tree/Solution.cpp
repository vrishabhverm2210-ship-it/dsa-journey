class Solution {
public:
    long long widthOfBinaryTree(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        long long maxWidth = 0;
        queue< pair<TreeNode*, long long> > q;
        // index and root ka pair bana re hain
        q.push( pair<TreeNode*, long long>(root, 0) ); // pair lo likhne ka trika hai nothing else

        while (!q.empty()) {
            // long long use kiya hai becuase bit vgera ko bhi smbhaalana tha
            long long levelSize = q.size();
            long long leftIndex = q.front().second;
            long long rightIndex = q.back().second;
            long long width = rightIndex - leftIndex + 1;
            if (width > maxWidth) {
                maxWidth = width;
            }
    // normal level ordering mai jo loop chalate hain vhi hai
            for (int i = 0; i < levelSize; i++) {
                pair<TreeNode*, long long> nodePair = q.front();
                q.pop();
                TreeNode* node = nodePair.first;
                long long idx = nodePair.second - leftIndex;

                if (node->left ) {   
                    // index ke liye dhyan rkhna hai left child ko 2*parentuindex+1 and right ke liye +2
                    q.push( pair<TreeNode*, long long>(node->left, 2 * idx + 1) );
                }
                if (node->right) {
                    q.push( pair<TreeNode*, long long>(node->right, 2 * idx + 2) );
                }
            }
        }

        return maxWidth;
    }
};
