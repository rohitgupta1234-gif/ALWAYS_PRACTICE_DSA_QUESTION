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
    void answer(TreeNode *root,int k,int &ans,int &count){
        if(!root){
            return;
        }
        answer(root->left,k,ans,count);
        count++;
        if(count==k){
            ans=root->val;
            return;
        }
        answer(root->right,k,ans,count);
    }
    int kthSmallest(TreeNode* root, int k) {
        int ans=0;
        int count=0;
        answer(root,k,ans,count);
        return ans;
    }
};