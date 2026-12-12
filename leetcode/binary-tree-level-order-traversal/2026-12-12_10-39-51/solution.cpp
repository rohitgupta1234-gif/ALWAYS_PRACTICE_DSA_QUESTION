class Solution {
public:
    void solve(vector<vector<int>>& ans, queue<TreeNode*>& q) {

        if(q.empty()) {
            return;
        }

        int s = q.size();

        ans.push_back({});

        while(s--) {

            TreeNode* temp = q.front();
            q.pop();

            ans.back().push_back(temp->val);

            if(temp->left != NULL) {
                q.push(temp->left);
            }

            if(temp->right != NULL) {
                q.push(temp->right);
            }
        }

        solve(ans, q);
    }

    vector<vector<int>> levelOrder(TreeNode* root) {

        vector<vector<int>> ans;
        queue<TreeNode*> q;

        if(root == NULL) {
            return ans;
        }

        q.push(root);

        solve(ans, q);

        return ans;
    }
};