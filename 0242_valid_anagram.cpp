class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        unordered_map<char, int> count;

        for(char c: s) count[c]++;
        for(char d: t){
            if(--count[d] < 0) return false;
        }
        return true;
    }
};

// Pattern: Frequency Counter (Hash Map)
// Space: O(1) — upper-bounded by fixed alphabet size (26 lowercase English letters)
// Time: O(N) — where N is the length of string s / t