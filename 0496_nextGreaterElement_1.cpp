class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        unordered_map<int, int> nextMap;

        for(int i: nums2){
            while(!st.empty() && st.top() < i){
                nextMap[st.top()] = i;
                st.pop();
            }
            st.push(i);
        }
        vector<int> ans;
        for(int i: nums1){
            ans.push_back(nextMap.count(i) ? nextMap[i] : -1);
        }
        return ans;
    }
};

// Pattern: Monotonic Stack + Hash Map
// Space: O(M) — where M is the size of nums2; stack and hash map store up to M elements (plus bucket overhead)
// Time: O(N + M) — where N is nums1.size() and M is nums2.size(); each element of nums2 is pushed and popped once