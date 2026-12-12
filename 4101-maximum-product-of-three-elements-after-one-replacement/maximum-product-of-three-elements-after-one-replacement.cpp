class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mxx=0;
        long long mx=0;
        for(auto& x:nums){
            long long v=abs(x);
            if(v>mx){
                mxx=mx;
                mx=v;
            }else if(v>mxx){
                mxx=v;
            }
        }
        return mx*mxx*100000LL;
        
    }
};