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
int leftheight(TreeNode* root){
    int count=0;
    while(root!=NULL){
        count++;
        root=root->left;
    }
    return count;
}
int rightheight(TreeNode* root){
    int count=0;
    while(root!=NULL){
        count++;
        root=root->right;

    }
    return count;
}
    int countNodes(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        if(root->left==NULL && root->right==NULL){
            return 1;
        }
        int lh=leftheight(root);
        int rh=rightheight(root);
        if(lh==rh){
            return pow(2,lh)-1;
        }
        else{
            return 1+countNodes(root->left)+countNodes(root->right);
        }
    }
};