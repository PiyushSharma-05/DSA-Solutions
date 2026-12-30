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


// Pattern: Tree / BFS (Queue)
// Time Complexity: O(N)
// Space Complexity: O(N)
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(!root) return nullptr;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            TreeNode* temp = node->left;
            node->left = node->right;
            node->right = temp;
            //swap(node->left, node->right);

            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }
        return root;
    }
};