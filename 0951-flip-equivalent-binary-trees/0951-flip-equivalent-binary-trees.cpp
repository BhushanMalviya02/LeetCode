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

    // void helper(TreeNode* root1, TreeNode* root2,bool& istrue){

    //     if(root1->left != root2->left and root1->left != root2->right){
    //         istrue = false;
    //     }

    //      if(root1->right != root2->left and root1->left != root2->right){
    //         istrue = false;
    //     }

    //     helper(root1->left,root1)
    // }

    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
        // if(root1 != root2){
        //     return false;
        // }

        // bool istrue = true;

        if(root1 == NULL and root2 == NULL){
            return true;
        }

        if(root1 == NULL and root2 != NULL){
            return false;
        }
        if(root1 != NULL and root2 == NULL){
            return false;
        }

        if(root1->val != root2->val){
            return false;
        }
        // else{
        //     return false;
        // }

        // flipEquiv(root1->left,root2->left);
        // flipEquiv(root1->right,root2->right);

        bool s1 = (flipEquiv(root1->left,root2->left) and flipEquiv(root1->right,root2->right));
        bool s2 = (flipEquiv(root1->left,root2->right) and flipEquiv(root1->right,root2->left));


        // flipEquiv(root1->left,root2->right);
        // flipEquiv(root1->right,root2->left);

        if(s1 == true or s2 == true){
            return true;
        }

        return false;
        

        // return true;
    }
};