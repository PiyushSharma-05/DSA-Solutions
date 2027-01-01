// • BFS: Time O(N), Space O(W) (up to O(N) on the widest level; stops early at the shallowest leaf).

int minDepth(TreeNode* root) {
        if(!root) return 0;

        queue<TreeNode*> q;
        q.push(root);
        int depth = 1;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                TreeNode* node = q.front();
                q.pop();

                if(!node->left && !node->right) return depth;
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            depth++;
        }
        return depth;
    }

// • DFS (recursive): Time O(N), Space O(H) (\(O(\log N)\) balanced, O(N) skewed call stack).

int minDepth(TreeNode* root) {
        if(!root) return 0;

        if(!root->left) return 1 + minDepth(root->right);
        if(!root->right) return 1 + minDepth(root->left);

        return 1 + min(minDepth(root->left), minDepth(root->right));
    }