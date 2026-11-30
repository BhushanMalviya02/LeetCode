/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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

    void helper(ListNode* n, TreeNode* root,bool& isfalse){

if(n == NULL){
            isfalse = true;
            return;
        }


        if(root == NULL){
            return ;
        }
        


        if(n->val == root->val){
            helper(n->next,root->left,isfalse);
            helper(n->next,root->right,isfalse);
        }
        // else{

        //     if(root->val == head->val){
        //     helper(head->next,root->left,isfalse,head);
        //     helper(head->next,root->right,isfalse,head);

        //     }else{
        //         helper(head,root->left,isfalse,head);
        //         helper(head,root->right,isfalse,head);
        //     }

        // }

return;


    }

    void helper2(ListNode* head, TreeNode* root,bool& isfalse){

        if(root == NULL or isfalse){
            return;
        }

        helper(head,root,isfalse);


        helper2(head,root->left,isfalse);
        helper2(head,root->right,isfalse);
    }

    bool isSubPath(ListNode* head, TreeNode* root) {
        
        bool isfalse = false;

        ListNode* n= head;

        helper2(head,root,isfalse);
        // helper(n,root,isfalse,head);



        return isfalse;
    }
};