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
// Space: O(N) — storing words and character-to-word mappings(K) + vector<string> words(N)
// Time: O(N) — where N is the length of pattern / number of words

class Solution {
public:
    bool wordPattern(string pattern, string s) {
        stringstream ss(s);
        string word;
        unordered_map<char, string> cTos;
        unordered_map<string, char> sToc;

        int i = 0;
        int n = pattern.size();

        while(ss >> word){
            if(i == n) return false;

            char c = pattern[i];

            if(cTos.count(c) && cTos[c] != word) return false;
            if(sToc.count(word) && sToc[word] != c) return false;

            cTos[c] = word;
            sToc[word] = c;
            i++;

        }
        return i == n;
    }
};

// Pattern: Two-Way Hash Map (Single-Pass Bijection Mapping)
// Space: O(K) — hash maps space (optimized by omitting the full string vector)
// Time: O(N) — where N is the length of pattern / number of words