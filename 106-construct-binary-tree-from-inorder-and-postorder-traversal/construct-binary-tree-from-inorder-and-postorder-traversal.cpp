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

 TreeNode*  build(vector<int>& inorder, vector<int>& postorder,int start,int end,int &pre){
      if(start > end){
            return NULL;
        }
    TreeNode* root=new TreeNode(postorder[pre]);
    pre--;
    int j=start;
    while(j <= end && inorder[j] != root->val){
    j++;
}
   
    root->right=build(inorder,postorder,j+1,end,pre);
    root->left=build(inorder,postorder,start,j-1,pre);
    return root;
    
}
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
         int pre = postorder.size()-1;
         return build( inorder, postorder,0, inorder.size()-1, pre);
        
    }
};