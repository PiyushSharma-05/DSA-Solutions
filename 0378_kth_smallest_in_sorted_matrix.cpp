class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        using T = tuple<int, int, int>;
        priority_queue<T, vector<T>, greater<T>> minHeap;

        for(int r=0; r<min(n, k); r++){
            minHeap.push({matrix[r][0], r, 0});
        }
        int ans = 0;
        for(int i=0; i<k; i++){
            auto [val, r, c] = minHeap.top();
            minHeap.pop();
            ans = val;
            if(c+1 < n){
                minHeap.push({matrix[r][c+1], r, c+1});
            }
        }
        return ans;
    }
};

// Pattern: Min-Heap (K-way Merge)
// Time Complexity: O(K log(min(N, K)))
// Space Complexity: O(min(N, K))

class Solution {
private:
    int countReturn(vector<vector<int>>& matrix, int mid){
        int n = matrix.size(), r = n-1, c = 0, count = 0;
        while(r>=0 && c<n){
            if(matrix[r][c] <= mid){
                count += r+1;
                c++;
            } else{
                r--;
            }
        }
        return count;
    }

public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size(), low = matrix[0][0], high = matrix[n-1][n-1];

        while(low<=high){
            int mid = high + (low - high)/2;
            if(countReturn(matrix, mid) < k){
                low = mid+1;
            }
            else high = mid-1;
        }
        return low;
    }
};

// Pattern: Binary Search on Answer + Two-Pointer Matrix Count
// Time Complexity: O(N log(max - min))
// Space Complexity: O(1)