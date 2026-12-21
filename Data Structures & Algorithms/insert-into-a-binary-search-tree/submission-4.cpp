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
    void cir(TreeNode* root, int val){
        if(root->val < val){
            if(root->right == nullptr){
                root->right = new TreeNode(val);
            }else{
                cir(root->right, val);
            }
        }else{
            if(root->left == nullptr){
                root->left = new TreeNode(val);
            }else{
                cir(root->left, val);
            }
        }
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* ans;
        if(!root){
            return new TreeNode(val);
        }
        
        cir(root, val);
        return root;
    }
};