class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for(string s: strs){
            int count[26] = {0};
            for(char c: s){
                count[c - 'a']++;
            }

            string key = "";
            for(int i: count){
                key += '#' + i;
            }

            mp[key].push_back(s);
        }
        vector<vector<string>> result;

        for(auto& pair: mp){
            result.push_back(move(pair.second));
        }
        return result;
    }
};

// Pattern: Frequency Array Key Encoding (Hash Map Categorization)
// Space: O(N * K) — where N is the number of strings and K is the maximum length of a string (storing the result and hash map keys/values)
// Time: O(N * K) — iterating through each character of all N strings to build the frequency key