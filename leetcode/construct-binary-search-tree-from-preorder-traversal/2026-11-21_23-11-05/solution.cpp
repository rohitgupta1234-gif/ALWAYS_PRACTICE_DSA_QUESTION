class Solution {
public:
    TreeNode* bst(vector<int>& preorder, int& index, int lower, int upper) {
        // Check bounds using preorder[index]
        if (index == preorder.size() || preorder[index] < lower || preorder[index] > upper) {
            return nullptr;
        }
        
        // Create the node and advance the shared index
        TreeNode* root = new TreeNode(preorder[index++]);
        
        // Pass the vector itself; index is updated automatically by reference
        root->left = bst(preorder, index, lower, root->val);
        root->right = bst(preorder, index, root->val, upper);
        
        return root;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int index = 0;
        return bst(preorder, index, INT_MIN, INT_MAX);
    }
};