class Solution {
public:
    bool wordPattern(string pattern, string s) {
        stringstream ss(s);
        string word;
        vector<string> words;

        while(ss >> word){ //returns false when s becomes empty
            words.push_back(word);
        }

        if(pattern.size() != words.size()) return false;

        unordered_map<char, string> charToWord;
        unordered_map<string, char> wordToChar;

        for(int i=0; i<pattern.size(); i++){
            char c = pattern[i];
            string w = words[i];

            if(charToWord.count(c) && charToWord[c] != w) return false;
            if(wordToChar.count(w) && wordToChar[w] != c) return false;

            charToWord[c] = w;
            wordToChar[w] = c;
        }
        return true;
    }
};

// Pattern: Two-Way Hash Map (Bijection Mapping)
// Space: O(N) — storing words and character-to-word mappings
// Time: O(N) — where N is the length of pattern / number of words