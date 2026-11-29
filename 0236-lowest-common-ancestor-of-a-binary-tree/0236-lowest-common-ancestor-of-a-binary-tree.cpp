/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
//  global TreeNode* ans = NULL;
class Solution {
public:

int helper(TreeNode* root, TreeNode* p, TreeNode* q,TreeNode*& ans){
    if(root == NULL){
            return 0;
        }

        int self = 0;
        if(root == p or root == q){
            self =1;
        }


        int left = helper(root->left,p,q,ans);
        int right =helper(root->right,p,q,ans);


        int total = left+right+self;

        if(total == 2 and ans == NULL){
            ans = root;
        }
        return total;
}
   

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
        
        TreeNode* ans = NULL;

        helper(root,p,q,ans);
        return ans;

    }
};