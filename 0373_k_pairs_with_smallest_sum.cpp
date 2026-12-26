class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1 = nums1.size(), n2 = nums2.size();
        vector<vector<int>> result;
        using T = tuple<int, int, int>;
        priority_queue<T, vector<T>, greater<T>> minHeap;

        for(int i=0; i<min(n1, k); i++){
            minHeap.push({nums1[i]+nums2[0], i, 0});
        }
        while(!minHeap.empty() && result.size() < k){
            auto [sum, i, j] = minHeap.top();
            minHeap.pop();

            result.push_back({nums1[i], nums2[j]});
            if(j+1 < n2){
                minHeap.push({nums1[i]+nums2[j+1], i, j+1});
            }
        }
        return result;
    }
};

// Pattern: Min-Heap (K-way Merge)
// Time Complexity: O(K log(min(N1, K)))
// Space Complexity: O(min(N1, K))