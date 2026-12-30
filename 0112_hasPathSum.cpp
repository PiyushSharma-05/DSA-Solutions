// Pattern: Tree / Iterative DFS (Stack)
// Time Complexity: O(N)
// Space Complexity: O(H) (O(N) worst case skewed, O(log N) balanced)
bool hasPathSum(TreeNode* root, int targetSum) {
    if (!root) return false;
    stack<pair<TreeNode*, int>> st;
    st.push({root, root->val}); //targetSum - root->val

    while (!st.empty()) {
        auto [node, sum] = st.top(); //remaining
        st.pop();

        if (!node->left && !node->right && sum == targetSum) { //remaining == 0
            return true;
        }
        if (node->right) st.push({node->right, sum + node->right->val}); //remaining - node->right->val
        if (node->left) st.push({node->left, sum + node->left->val}); //remaining - node->left->val
    }
    return false;   
}

// Pattern: Tree / BFS (Queue)
// Time Complexity: O(N)
// Space Complexity: O(N)
bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root) return false;
        queue<pair<TreeNode*, int>> q;
        q.push({root, root->val}); //targetSum - root->val
        while(!q.empty()){
            auto [node, sum] = q.front(); //remaining
            q.pop();

            if(!node->left && !node->right && sum == targetSum) return true; //remaining == 0
            if(node->left) q.push({node->left, sum + node->left->val}); //remaining - node->left->val
            if(node->right) q.push({node->right, sum + node->right->val}); //remaining - node->right->val
        }
        return false;
    }

// Pattern: Tree / Recursive DFS
// Time Complexity: O(N)
// Space Complexity: O(H) (O(N) worst case skewed, O(log N) balanced)
bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root) return false;

        if(!root->left && !root->right && root->val == targetSum) return true; //remaining == 0
        int remaining = targetSum - root->val;

        return hasPathSum(root->left, remaining) || hasPathSum(root->right, remaining);
    }