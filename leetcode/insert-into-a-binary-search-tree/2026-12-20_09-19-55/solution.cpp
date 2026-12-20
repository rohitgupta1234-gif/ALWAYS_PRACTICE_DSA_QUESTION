
class Solution {
public:
    TreeNode* answer(TreeNode* root, int val,
                     long long mini, long long maxi) {

        if (!root) {
            return new TreeNode(val);
        }

        if (root->val >= maxi || root->val <= mini) {
            return root;
        }

        if (root->val > val) {
            root->left = answer(root->left, val, mini, root->val);
        }
        else if (root->val < val) {
            root->right = answer(root->right, val, root->val, maxi);
        }

        return root;
    }

    TreeNode* insertIntoBST(TreeNode* root, int val) {
        long long mini = LLONG_MIN;
        long long maxi = LLONG_MAX;

        return answer(root, val, mini, maxi);
    }
};
