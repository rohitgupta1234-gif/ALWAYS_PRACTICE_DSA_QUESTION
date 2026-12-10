class Solution {
public:
    int preindex = 0;

    TreeNode* solve(vector<int>& preorder, vector<int>& inorder,
                    int start, int end) {

        if(start > end) {
            return NULL;
        }

        int x = preorder[preindex];
        preindex++;

        TreeNode* root = new TreeNode(x);

        int index = start;

        for(int i = start; i <= end; i++) {
            if(x == inorder[i]) {
                index = i;
                break;
            }
        }

        root->left = solve(preorder, inorder, start, index-1);

        root->right = solve(preorder, inorder, index+1, end);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        int n = inorder.size()-1;

        return solve(preorder, inorder, 0, n);
    }
};