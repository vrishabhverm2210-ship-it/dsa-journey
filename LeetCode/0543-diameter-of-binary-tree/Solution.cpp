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
int fun1(TreeNode* root,int &res){
    if(root==NULL)return 0;
    int left=fun1(root->left,res);
    int right=fun1(root->right,res);
            int total=left+right;
    res=max(res,total);
    return 1+max(left,right);
}
    int diameterOfBinaryTree(TreeNode* root) {
        int res=0;
      fun1(root,res);
        return res;
    }
};