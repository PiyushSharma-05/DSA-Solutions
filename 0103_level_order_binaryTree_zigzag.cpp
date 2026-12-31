// Time: O(N) | Space: O(N) total (O(W) auxiliary queue space, where W is the max tree width).

    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if(!root) return result;

        queue<TreeNode*> q;
        q.push(root);
        bool leftToRight = true;

        while(!q.empty()){
            int levelSize = q.size();
            vector<int> level(levelSize);

            for(int i=0; i<levelSize; i++){
                TreeNode* node = q.front();
                q.pop();

                int idx = leftToRight ? i : (levelSize-i-1);
                level[idx] = node->val;

                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            leftToRight = !leftToRight;
            result.push_back(move(level));
        }
        return result;
    }