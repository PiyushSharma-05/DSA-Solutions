class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> map;
        for(int num: nums){
            map[num]++;
        }
        priority_queue<pair<int, int>> maxHeap;
        for(auto& [num, count]: map){
            maxHeap.push({count, num});
        }
        vector<int> ans;
        int i = 0;
        while(i<k){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
            i++;
        }
        return ans;
    }
};


// Pattern: Hash Map + Max Heap
// Time Complexity: O(N + M log M) (M = unique elements)
// Space Complexity: O(M)