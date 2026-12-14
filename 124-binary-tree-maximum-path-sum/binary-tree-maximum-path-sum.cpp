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
int ans=INT_MIN;
int maxi(TreeNode* root){
    if(root==NULL){
        return 0;
    }
    int left = max(0, maxi(root->left));
    int right = max(0, maxi(root->right));
    int sum1 = root->val + left + right;
    ans = max(ans, sum1);
    return root->val + max(left, right);

}
    int maxPathSum(TreeNode* root) {
         maxi(root);
        return ans;
    }
};