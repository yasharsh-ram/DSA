// class Solution {
// public:
//     long long appealSum(string s) {
//         long long sum=0;
//         vector<long long>last(26,-1);
//         int n=s.length();
//         long long ans=0;
//         for(int i=0;i<n;i++){
//             int ch=s[i]-'a';
//             sum+=i-last[ch];
//             ans+=sum;
//             last[ch]=i;
//         }
//         return ans;
//     }
// };

class Solution {
public:
    long long appealSum(string s) {
        long long sum=0;
        vector<long long>last(26,-1);
        int n=s.length();
        for(int i=0;i<n;i++){
            int ch=s[i]-'a';
            sum+=(i-last[ch])*(n-i);
            last[ch]=i;
        }
        return sum;
    }
};