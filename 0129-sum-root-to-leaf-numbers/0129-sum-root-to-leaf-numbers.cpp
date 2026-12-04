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

    void helper(TreeNode* root,int& res,int num){
        if(root == NULL )return;

        num *= 10;
        num += root->val;

        if(root->left == NULL and root->right == NULL){
            res += num;
            return;
        }


        helper(root->left,res,num);
        helper(root->right,res,num);





    }

    int sumNumbers(TreeNode* root) {
        
        int num =0;
        int res =0;
        
        helper(root,res,num);

        return res;
    }
};