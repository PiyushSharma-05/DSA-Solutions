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

// Pattern: Tree / BFS (Queue)
// Time Complexity: O(N)
// Space Complexity: O(N)
int sumOfLeftLeaves(TreeNode* root) {
    if (!root) return 0;
    queue<TreeNode*> q;
    q.push(root);
    int sum = 0;

    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        if (node->left) {
            if (!node->left->left && !node->left->right) {
                sum += node->left->val;
            } else {
                q.push(node->left);
            }
        }
        if (node->right) q.push(node->right);
    }
    return sum;
}