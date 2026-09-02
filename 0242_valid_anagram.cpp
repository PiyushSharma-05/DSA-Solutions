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
// Space: O(K) — upper-bounded by fixed alphabet size (26 lowercase English letters)/Due to memory overhead
// Time: O(N) — where N is the length of string s / t

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;

        int count[26] = {0};

        for(int i=0; i<s.size(); i++){
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for(int i=0; i<26; i++){
            if(count[i] != 0) return false;
        }
        return true;
    }
};

// Pattern: Fixed-Size Frequency Array (Single-Pass Hash Table Optimization)
// Space: O(1) — constant space array of size 26
// Time: O(N) — where N is the length of string s / t

// Use the Fixed Array whenever input constraints are limited to standard fixed alphabets (like lowercase English letters). Reserve Hash Map for unpredictable, arbitrary input sets like full Unicode.