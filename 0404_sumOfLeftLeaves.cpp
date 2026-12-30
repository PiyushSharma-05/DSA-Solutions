// Pattern: Tree / DFS (Recursion)
// Time Complexity: O(N)
// Space Complexity: O(H) (O(N) worst case skewed, O(log N) balanced)
int sumOfLeftLeaves(TreeNode* root) {
    if (!root) return 0;

    int sum = 0;
    if (root->left && !root->left->left && !root->left->right) {
        sum += root->left->val;
    }
    return sum + sumOfLeftLeaves(root->left) + sumOfLeftLeaves(root->right);
}