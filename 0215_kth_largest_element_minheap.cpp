class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;
        for(int num: nums){
            minHeap.push(num);
            if(minHeap.size() > k) minHeap.pop();
        }
        return minHeap.top();
    }
};


// Max-heap + pop k - 1 times:

// Time O(n + k log n): Building the heap from nums is O(n); each of the k - 1 pops takes O(log n).

// Space O(n): Stores all n elements in the heap.

// Min-heap capped at size k:

// Time O(n log k): Each of the n pushes/pops on a heap of size at most k takes O(log k).

// Space O(k): Keeps at most k elements in the heap.