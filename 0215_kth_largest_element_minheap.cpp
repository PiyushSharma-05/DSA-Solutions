class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        return nums[nums.size() - k];
    }
};


// Time: O(n log n) — sorting n elements dominates.

// Space: O(log n) — auxiliary recursion stack used by std::sort (in-place on nums).