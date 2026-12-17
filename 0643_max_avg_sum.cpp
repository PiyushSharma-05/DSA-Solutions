class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int i = 0, j = 0;
        long long sum = 0;
        double maxAvg = -1e18;

         while(j<n){
            sum += nums[j];
            if(j-i > k-1){
                sum -= nums[i];
                i++;
            }
            if(j-i == k-1){
                maxAvg = max(maxAvg, (double)sum/k);
            }
            j++;
         }
         return maxAvg;
    }
};

// Pattern: Sliding Window (Fixed Size)
// Space: O(1) — constant extra space for pointers, running sum, and max average
// Time: O(N) — single pass where N is the size of nums; each element enters and leaves the window once
