// Pattern: Tree / DFS (Recursion)
// Time Complexity: O(min(N, M))
// Space Complexity: O(min(H1, H2))
bool isSameTree(TreeNode* p, TreeNode* q) {
    if (!p && !q) return true;
    if (!p || !q || p->val != q->val) return false;
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}

// Pattern: Tree / BFS (Queue)
// Time Complexity: O(min(N, M))
// Space Complexity: O(min(N, M))
bool isSameTree(TreeNode* p, TreeNode* q) {
    queue<pair<TreeNode*, TreeNode*>> qu;
    qu.push({p, q});

    while (!qu.empty()) {
        auto [n1, n2] = qu.front();
        qu.pop();

        if (!n1 && !n2) continue;
        if (!n1 || !n2 || n1->val != n2->val) return false;

        qu.push({n1->left, n2->left});
        qu.push({n1->right, n2->right});
    }
    return true;
}