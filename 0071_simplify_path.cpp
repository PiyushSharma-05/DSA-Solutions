class Solution {
public:
    string simplifyPath(string path) {
        int i = 0, n = path.length();
        stack<string> st;
        
        while(i<n){
            while(i<n && path[i] == '/') i++;
            string dir = "";

            while(i<n && path[i] != '/'){
                dir += path[i];
                i++;
            }

            if(dir == "." || dir == "") continue;

            else if(dir == ".."){
                if(!st.empty()) st.pop();

            }else st.push(dir);
        }
        string ans = "";
        while(!st.empty()){
            ans = '/' + st.top() + ans;
            st.pop();
        }
        return ans == "" ? "/" : ans;
    }
};


// Pattern: Stack (Path Normalization / Parsing)
// Space: O(N) — where N is the length of path; stack and output string store up to N characters across components
// Time: O(N) — single scan of path plus building the final string from stack elements