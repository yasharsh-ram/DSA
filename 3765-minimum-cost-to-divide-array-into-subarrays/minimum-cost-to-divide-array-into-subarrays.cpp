class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<long long>pn(n);
        vector<long long>pc(n);
        pn[0]=nums[0];
        pc[0]=cost[0];
        for(int i=1;i<n;i++){
            pn[i]=pn[i-1]+nums[i];
            pc[i]=pc[i-1]+cost[i];
        }
        vector<long long>dp(n,LLONG_MAX);
        for(int i=0;i<n;i++){
            for(int j=0;j<=i;j++){
                long long leftc=(j-1>=0)?pc[j-1]:0;
                long long prev=(j-1>=0)?dp[j-1]:0;
                dp[i]=min((long long)dp[i],prev + pn[i] * (pc[i] - leftc) + k * (pc[n - 1] - leftc));
            }
        }
        return dp[n-1];
    }
};