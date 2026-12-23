class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        if (root == nullptr) {
            return {};
        }

        vector<vector<int>> ans;
        stack<TreeNode*> st1, st2;

        st1.push(root);

        while (!st1.empty() || !st2.empty()) {

            vector<int> level;

            // Left to right
            while (!st1.empty()) {
                TreeNode* temp = st1.top();
                st1.pop();

                level.push_back(temp->val);

                if (temp->left) {
                    st2.push(temp->left);
                }

                if (temp->right) {
                    st2.push(temp->right);
                }
            }

            if (!level.empty()) {
                ans.push_back(level);
            }

            level.clear();

            // Right to left
            while (!st2.empty()) {
                TreeNode* temp = st2.top();
                st2.pop();

                level.push_back(temp->val);

                if (temp->right) {
                    st1.push(temp->right);
                }

                if (temp->left) {
                    st1.push(temp->left);
                }
            }

            if (!level.empty()) {
                ans.push_back(level);
            }
        }

        return ans;
    }
};