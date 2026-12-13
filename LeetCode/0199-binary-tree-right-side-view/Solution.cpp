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
         vector<int>  res;
        queue<TreeNode* >q;

        if(root==NULL)return {};
        q.push(root);
        while(!q.empty()){
            vector<int>temp;
            int size=q.size();
            while(size--){
                TreeNode* node=q.front();
                q.pop();
                temp.push_back(node->val);

                if(node->left!=NULL)q.push(node->left);
                if(node->right!=NULL)q.push(node->right);
            }
            int size1=temp.size();
            res.push_back(temp[size1-1]);
        }
return res;
    }
};