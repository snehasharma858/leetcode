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
    vector<double> averageOfLevels(TreeNode* root) {
         vector<double> ans;
        if(root==NULL){
            return ans;
        }
       
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            double avg=0;
            for(int i=0;i<n;i++){
                
                TreeNode* temp=q.front();
                avg+=temp->val;
                q.pop();
                if(temp->left!=NULL){
                q.push(temp->left);}
                if(temp->right!=NULL){
                q.push(temp->right);}
            }
            ans.push_back(avg/n);
        }
        return ans;
        
    }
};