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