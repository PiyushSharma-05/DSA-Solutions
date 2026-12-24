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


class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int num: nums) freq[num]++;

        using P = pair<int, int>;
        priority_queue<P, vector<P>, greater<P>> minHeap;
        for(auto& [num, count]: freq){
            minHeap.push({count, num});
            if(minHeap.size() > k) minHeap.pop();
        }
        vector<int> ans;
        while(!minHeap.empty()){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;
    }
};

// Pattern: Hash Map + Min Heap
// Time Complexity: O(N + M log k) (M = unique elements)
// Space Complexity: O(M)

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int num: nums) freq[num]++;

        vector<vector<int>> bucket(nums.size() + 1);
        for(auto& [num, count]: freq){
            bucket[count].push_back(num);
        }
        vector<int> ans;
        for(int i=bucket.size()-1; i>=1 && ans.size() <= k; i--){
            for(int num: bucket[i]){
                ans.push_back(num);
                if(ans.size() == k) return ans;
            }
        }
        return ans;
    }
};

// Pattern: Hash Map + Bucket Sort
// Time Complexity: O(N)
// Space Complexity: O(N)