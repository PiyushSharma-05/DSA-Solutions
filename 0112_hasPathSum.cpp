// Pattern: Tree / Iterative DFS (Stack)
// Time Complexity: O(N)
// Space Complexity: O(H) (O(N) worst case skewed, O(log N) balanced)
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (!root) return false;
        
        stack<pair<TreeNode*, int>> st;
        st.push({root, targetSum - root->val});

        while (!st.empty()) {
            auto [node, remaining] = st.top();
            st.pop();

            if (!node->left && !node->right && remaining == 0) {
                return true;
            }
            if (node->right) st.push({node->right, remaining - node->right->val});
            if (node->left) st.push({node->left, remaining - node->left->val});
        }
        return false;
    }
};

// Pattern: Tree / BFS (Queue)
// Time Complexity: O(N)
// Space Complexity: O(N)
bool hasPathSum(TreeNode* root, int targetSum) {
    if (!root) return false;
    queue<pair<TreeNode*, int>> q;
    q.push({root, targetSum - root->val});

    while (!q.empty()) {
        auto [node, remaining] = q.front();
        q.pop();

        if (!node->left && !node->right && remaining == 0) {
            return true;
        }
        if (node->left) q.push({node->left, remaining - node->left->val});
        if (node->right) q.push({node->right, remaining - node->right->val});
    }
    return false;
}