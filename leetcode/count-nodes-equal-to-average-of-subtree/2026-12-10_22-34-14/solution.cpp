class Solution {
public:

    void answer(TreeNode *root, int &sum, int &count) {
        if(root == NULL) {
            return;
        }

        sum += root->val;
        count++;

        answer(root->left, sum, count);
        answer(root->right, sum, count);
    }

    void avg(TreeNode *root, int &ans) {
        if(root == NULL) {
            return;
        }

        int sum = 0;
        int count = 0;

        answer(root, sum, count);

        if(sum / count == root->val) {
            ans++;
        }

        avg(root->left, ans);
        avg(root->right, ans);
    }

    int averageOfSubtree(TreeNode* root) {
        int ans = 0;

        avg(root, ans);

        return ans;
    }
};