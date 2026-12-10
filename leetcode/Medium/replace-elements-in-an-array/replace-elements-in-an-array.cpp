class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto& op:operations){
            int prev=op[0];
            int next=op[1];
            int i=mp[prev];
            nums[i]=next;
            mp.erase(prev);
            mp[next]=i;

        }
        return nums;
    }
};