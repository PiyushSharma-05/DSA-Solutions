class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;

        for(const string& s: strs){
            int count[26] = {0};

            for(char c: s){
                count[c - 'a']++;
            }

            string key = "";

            for(int i=0; i<26; i++){
                key += to_string(count[i]) + '#';
            }
            map[key].push_back(s);
        }
        vector<vector<string>> result;
        for(auto& pair: map){
            result.push_back(pair.second);
        }
        return result;
    }
};

// Pattern: Frequency Array Key Encoding (Hash Map Categorization)
// Space: O(N * K) — where N is the number of strings and K is the maximum length of a string (storing the result and hash map keys/values)
// Time: O(N * K) — iterating through each character of all N strings to build the frequency key