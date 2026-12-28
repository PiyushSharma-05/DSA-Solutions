// Pattern: Tree / DFS (Recursion)
// Time Complexity: O(min(N, M))
// Space Complexity: O(min(H1, H2))
bool isSameTree(TreeNode* p, TreeNode* q) {
    if (!p && !q) return true;
    if (!p || !q || p->val != q->val) return false;
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}