class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for(auto& word:words){
            ans+=word;
            if(ans==s)return true;
        }
        return false;
    }
};