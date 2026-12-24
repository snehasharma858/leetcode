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
bool isvalid(TreeNode* root,long long mini, long long maxi){
    if(root==NULL){
        return true;
    }
  
     if(root->val <= mini || root->val >= maxi) {
            return false;
        }
   bool left = isvalid(root->left, mini, root->val);
        bool right = isvalid(root->right, root->val, maxi);

        return left && right;

}
    bool isValidBST(TreeNode* root) {
         return isvalid(root, LLONG_MIN, LLONG_MAX);
    }
};