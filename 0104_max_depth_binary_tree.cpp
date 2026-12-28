class Solution {
public:
    int maxDepth(TreeNode* root) {
        int depth = 0;
        queue<TreeNode*> q;
        if(!root) return 0;
        q.push(root);

        while(!q.empty()){
            int levelSize = q.size();
            for(int i=0; i<levelSize; i++){
                TreeNode* node = q.front();
                q.pop();

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            depth++;
        }
        return depth;
    }
};

// Pattern: Tree / BFS (Level Order Queue)
// Time Complexity: O(N)
// Space Complexity: O(N)


int maxDepth(TreeNode* root) {
    if (!root) return 0;
    return 1 + max(maxDepth(root->left), maxDepth(root->right));
}

// Pattern: Tree / DFS (Recursion)
// Time Complexity: O(N)
// Space Complexity: O(H) (H = tree height; O(N) worst case skewed, O(log N) balanced)