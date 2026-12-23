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

    TreeNode* prev = NULL;
    bool subtree = true;

    void helper(TreeNode* n){
        if(n == NULL){
            return;
        }

        helper(n->left);

        if(prev == NULL){
            prev = n;
        }else{
            if(n->val <= prev->val){
                subtree = false;
            }
                prev = n;
        }

        helper(n->right);


    }

    bool isValidBST(TreeNode* root) {
        
        helper(root);
        return subtree;        

    }
};