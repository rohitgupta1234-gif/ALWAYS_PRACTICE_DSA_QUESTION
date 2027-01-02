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
   void answer(TreeNode* root, vector<vector<int>>&ans,vector<int>&temp){
     if(!root){
        return;
     }
     temp.push_back(root->val);
     if(!root->right && !root->left){
        ans.push_back(temp);
        temp.pop_back();
        return;
     }
     answer(root->left,ans,temp);
     answer(root->right,ans,temp);
     temp.pop_back();
   }
    int sumNumbers(TreeNode* root) {
        if(!root){
            return 0;
        }
        vector<vector<int>>ans;
        vector<int>temp;
        answer(root,ans,temp);
        long long sum=0;
        for(int i=0; i<ans.size(); i++){
            int num=0;
            for(int j=0; j<ans[i].size(); j++){
               num=num*10+ans[i][j];
            }
            sum+=num;
        }
        return sum;
    }
};