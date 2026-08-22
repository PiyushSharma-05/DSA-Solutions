#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int partition(vector<int> &nums, int low, int high){
    int pivot = nums[high];
    int i = low-1;
    int j = low;
    while(j < high){
        if(nums[j] <= pivot){
            i++;
            swap(nums[i], nums[j]);
        }
        j++;
    }
    swap(nums[i+1], nums[high]);

    return i+1;
}

void quickSort(vector<int> &nums, int low, int high){
    if(low >= high) return ;

    int p = partition(nums, low, high);

    quickSort(nums, low, p-1);
    quickSort(nums, p+1, high);

}

int main(){

    vector<int>nums = {6,7,1,9,2,8,0,5,3,4};
    int n = nums.size();
    cout << "before sorting: ";
    for(int num: nums){
        cout << num << " ";
    }
    cout << endl;

    quickSort(nums, 0, n-1);
    cout << "after sorting: ";
    for(int num: nums){
        cout << num << " ";
    }

    return 0;
}


// Space: O(log N) average (call stack), O(N) worst case
// Time: Best O(N log N) | Average O(N log N) | Worst O(N²)