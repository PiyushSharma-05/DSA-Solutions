class Solution {
public:
    bool isValid(string s) {
        if(s.size() % 2 != 0) return false;

        unordered_map<char, char> openToClose{
            {')', '('},
            {']', '['},
            {'}', '{'}
        };
        stack<char> st;

        for(char c: s){
            if(openToClose.count(c)){
                if(!st.empty() && openToClose[c] == st.top()){
                    st.pop();
                } else return false;
            } else st.push(c);
        }
        return st.empty();
    }
};


// Pattern: Stack (Bracket Matching) + Hash Map
// Space: O(N) — where N is the length of s; stack stores up to N characters plus fixed hash map overhead
// Time: O(N) — single pass where N is the length of s; each character is pushed or popped at most once