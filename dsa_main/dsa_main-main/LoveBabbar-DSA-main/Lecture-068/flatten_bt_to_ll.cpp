/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void flatten(TreeNode* root) {
         TreeNode* curr = root;
         TreeNode* prev=NULL;

         while(curr){

            if(curr->left){
                prev = curr->left;

            //find predecsor
            TreeNode* pred=prev;
            while(pred->right){
                pred=pred->right;
            }
            pred->right = curr->right;
            curr->left = NULL;
            curr->right = prev;
            curr= curr->right;

            }

            else{
               curr = curr->right;
            }

           






         } 
         
         
         
         
         
         }
};