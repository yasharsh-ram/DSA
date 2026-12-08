// class Solution {
// public:
//     int minimumAverageDifference(vector<int>& nums) {
//         long long mn=LLONG_MAX;
//         int res=0;
//         vector<long long>pref(nums.size());
//         vector<long long>suff(nums.size());
//         pref[0]=nums[0];
//         suff[nums.size()-1]=nums[nums.size()-1];
//         for(int i=1;i<nums.size();i++){
//             pref[i]=pref[i-1]+nums[i];
//         }
//         for(int i=nums.size()-2;i>=0;i--){
//             suff[i]=suff[i+1]+nums[i];
//         }
//         for(int i=0;i<nums.size();i++){
//             long long left=pref[i]/(i+1);
//             long long right=0;
//             if(i!=nums.size()-1){
//                 right=suff[i+1]/(nums.size()-1-i);
//             }
//             int curr=abs(left-right);
//             if(curr<mn){
//                 mn=curr;
//                 res=i;
//             }
//         }
//         return res;
        
//     }
// };

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mn=LLONG_MAX;
        int res=0;
        long long totalsum=0;
        for(int i=0;i<nums.size();i++){
            totalsum+=nums[i];
        }
        long long suffix=totalsum;
        long long prefix=0;
        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            suffix-=nums[i];
            long long left=prefix/(i+1);
            long long right=0;
            if(i!=nums.size()-1){
                right=suffix/(nums.size()-1-i);
            }
            int curr=abs(left-right);
            if(curr<mn){
                mn=curr;
                res=i;
            }
        }
        return res;
    }
};