// Pattern: Tree / DFS (Recursion)
// Time Complexity: O(N)
// Space Complexity: O(H) (O(N) worst case skewed, O(log N) balanced)
TreeNode* invertTree(TreeNode* root) {
    if (!root) return nullptr;
    swap(root->left, root->right);
    invertTree(root->left);
    invertTree(root->right);
    return root;
}