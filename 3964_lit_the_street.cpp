class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> far(n, -1);

        for(int i=0; i<n; i++){
            int v = lights[i];
            if(v == 0) continue;
            int l = max(0, i-v);
            int r = min(n-1, i+v);
            far[l] = max(far[l], r);
        }
        int count = 0, reach = -1;
        for(int p=0; p<n; p++){
            reach = max(reach, far[p]);
            if(reach < p){
                count++;
                reach = p+2;
            }
        }
        return count;
    }
};

// Time complexity is O(n)
// Space complexity is O(n)