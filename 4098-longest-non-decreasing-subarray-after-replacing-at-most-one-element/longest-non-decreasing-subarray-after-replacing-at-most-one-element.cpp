class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int len=0;
        vector<int>pref(nums.size());
        vector<int>suff(nums.size());
        pref[0]=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]>=nums[i-1]){
                pref[i]=pref[i-1]+1;
            }else{
                pref[i]=1;
            }
        }
        suff[nums.size()-1]=1;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suff[i]=suff[i+1]+1;
            }else{
                suff[i]=1;
            }
        }
        int ans=*max_element(pref.begin(),pref.end());
        for(int i=0;i<nums.size();i++){
            int left=0;
            int right=0;
            if(i>0)left=pref[i-1];
            if(i<nums.size()-1)right=suff[i+1];
            if(i==0){
                len=1+right;
            }else if(i==nums.size()-1){
                len=1+left;
            }else{
                len=max(left+1,right+1);
                if(nums[i-1]<=nums[i+1]){
                    len=max(len,left+1+right);
                }
            }
            ans=max(ans,len);
        }
        return ans;
    }
};