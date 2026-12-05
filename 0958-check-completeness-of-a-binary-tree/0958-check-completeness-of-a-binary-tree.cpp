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

    bool isCompleteTree(TreeNode* root) {
bool isnull = false;
        
        if(root == NULL){
            return true;
        }

        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty()){
            int lvl = q.size();


            while(lvl--){

                TreeNode* tt = q.front();
                q.pop();

                if(tt->left != NULL ){
                    if(isnull == true){
                        return false;
                    }
                    q.push(tt->left);
                // isCompleteTree(root->left);

                }else{
                    isnull = true;
                }

                if(tt->right != NULL){

                    if(isnull == true){
                        return false;
                    }
                    q.push(tt->right);
                // isCompleteTree(root->right);

                }else{
                    isnull = true;
                }

            }
        }

return true;

    }
};