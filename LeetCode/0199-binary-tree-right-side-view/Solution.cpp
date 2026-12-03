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
    vector<int> rightSideView(TreeNode* root) {
        if(root==NULL)return {};
            queue<TreeNode*>q;
            vector<int>res;
            q.push(root);
            while(!q.empty()){
                int size=q.size();
                vector<int>temp(size);
                int low=0;
                int high=size-1;
                while(size--){
               TreeNode* node=q.front();
                q.pop();
                temp[low]=node->val;
                low++;
                if(node->left)q.push(node->left);
                if(node->right)q.push(node->right);
                }
                res.push_back(temp[high]);
            }
           return res;
    }
};