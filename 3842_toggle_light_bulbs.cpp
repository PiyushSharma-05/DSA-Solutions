class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> count;
        for(int bulb: bulbs){
            count[bulb]++;
        }
        for(auto& [i,num]: count){
            if(num % 2 != 0) ans.push_back(i);
        }
        sort(ans.begin(), ans.end());

        return ans;
    }
};

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        for(int b: bulbs){
            if(!ans.empty() && ans.back() == b){
                ans.pop_back();
            } else{
                ans.push_back(b);
            }
        }
        return ans;
    }
};