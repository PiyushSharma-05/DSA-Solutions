// Pattern: Tree / BFS (Level Order)
// Space Complexity: O(N)
// Time Complexity: O(N)
int maxLevelSum(TreeNode* root) {
        if(!root) return 0;

        queue<TreeNode*> q;
        q.push(root);
        int maxLevel = 1, level = 1, maxSum = INT_MIN;
        while(!q.empty()){
            int sz = q.size();
            int sum = 0;
            while(sz--){
                TreeNode* node = q.front();
                q.pop();

                sum += node->val;
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            if(sum > maxSum){
                maxLevel = level;
                maxSum = sum;
            }
            level++;
        }
        return maxLevel;
    }