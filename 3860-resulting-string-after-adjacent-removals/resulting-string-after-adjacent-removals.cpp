class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        stack<char> st;
        for (int i = 0; i < s.length(); i++) {
            if (!st.empty() &&
                (abs(st.top() - s[i]) == 1 || abs(st.top() - s[i]) == 25)) {
                    st.pop();
            }else{
                st.push(s[i]);
            }
        }
            while(!st.empty()){
                ans+=st.top();
                st.pop();
            }
            reverse(ans.begin(),ans.end());
        
        return ans;
        }
    };