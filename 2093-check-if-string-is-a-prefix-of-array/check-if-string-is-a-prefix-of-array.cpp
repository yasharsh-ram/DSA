// class Solution {
// public:
//     bool isPrefixString(string s, vector<string>& words) {
//         string ans="";
//         for(auto& word:words){
//             ans+=word;
//             if(ans==s)return true;
//         }
//         return false;
//     }
// };

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for (int j = 0; j < words.size(); j++) {
            for (int k = 0; k < words[j].size(); k++) {
                if (i >= s.length() || s[i] != words[j][k]) {
                    return false;
                }
                i++;
            }
            if (i == s.length())return true;
        }
        return false;
    }
};