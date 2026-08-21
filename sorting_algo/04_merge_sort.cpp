#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int> &nums, int low, int mid, int high){
    vector<int> temp;
    int left = low;
    int right = mid+1;
    while(left <= mid && right <= high){
        if(nums[left] <= nums[right]){
            temp.push_back(nums[left++]);
        } else{
            temp.push_back(nums[right++]);
        }
    }
    while(left <= mid) temp.push_back(nums[left++]);
    while(right <= high) temp.push_back(nums[right++]);

    for(int i=low; i<=high; i++){
        nums[i] = temp[i-low];
    }
}

void mergeSort(vector<int> &nums, int low, int high){
    if(low >= high) return ;

    int mid = low + (high-low)/2;
    mergeSort(nums, low, mid);
    mergeSort(nums, mid+1, high);
    merge(nums, low, mid, high);

}

int main(){

    vector<int>nums = {6,7,1,9,2,8,0,5,3,4};
    int n = nums.size();
    cout << "before sorting: ";
    for(int num: nums){
        cout << num << " ";
    }
    cout << endl;

    mergeSort(nums, 0, n-1);
    cout << "after sorting: ";
    for(int num: nums){
        cout << num << " ";
    }

    return 0;
}


// Space: O(N)
// Time: Best O(N log N) | Average O(N log N) | Worst O(N log N)

// 1. Bottom-Up Merge Sort (Iterative)
// - Concept: Starts with 1-element blocks and builds upward iteratively without recursion.
// - Mechanism: 
//     Pass 1 (sz=1): Merge adjacent pairs ([6], [7]) -> size 2 ([6, 7]).
//     Pass 2 (sz=2): Merge adjacent pairs ([6, 7], [1, 9]) -> size 4 ([1, 6, 7, 9]).
//     Pass k (sz=2^k): Keep doubling block size until full array is sorted.
// - Advantage: Pure loops mean O(1) auxiliary stack space, avoiding stack overflow.

// 2. In-Place Merge Sort (Arrays)
// - Concept: Avoids O(N) extra space by shifting elements within the original array.
// - Mechanism: 
//     Given Left=[1, 6, 7] and Right=[2, 9]:
//     Compare 6 and 2 -> Shift [6, 7] right by 1 -> Insert 2 -> [1, 2, 6, 7], [9].
// - Drawback: Shifting elements takes O(N) per step, pushing time complexity from O(N log N) to O(N^2).
//   Standard merge sort intentionally uses O(N) auxiliary space to maintain O(N log N) speed.