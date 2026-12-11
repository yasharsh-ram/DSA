class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.length();
        int m=t.length();
        int a=0;
        int b=0;
        for(auto& c:t){
            if(s[b]==c && b<n)b+=1;
            b=max(b,min(a+1,n));
            if(s[a]==c && a<n)a+=1;
            if(b==n)return true;
        }
        return false;
    }
};