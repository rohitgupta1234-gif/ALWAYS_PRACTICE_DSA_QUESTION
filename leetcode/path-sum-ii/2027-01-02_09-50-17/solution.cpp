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
   void answer(TreeNode* root,int target,vector<vector<int>>&ans,vector<int>&temp){
    if(!root){
        return;
    }
    if(!root->left && !root->right){
        temp.push_back(root->val);
        if(target==root->val){
            ans.push_back(temp);
        }
        temp.pop_back();
        return;
    }
    temp.push_back(root->val);
    target-=root->val;
    answer(root->left,target,ans,temp);
    answer(root->right,target,ans,temp);
    temp.pop_back();


   }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>ans;
        vector<int>temp;
        answer(root,targetSum,ans,temp);
        return ans;
    }
};