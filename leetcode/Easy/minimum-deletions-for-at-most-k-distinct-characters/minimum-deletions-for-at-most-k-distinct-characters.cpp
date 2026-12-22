class Solution {
public:
    int minDeletion(string s, int k) {
        int res=0;
        vector<int>freq(26,0);
        for(char c:s){
            freq[c-'a']++;
        }
        sort(freq.begin(),freq.end(),greater<int>());
        for(int i=k;i<26;i++)res+=freq[i];
        return res;
    }
};