class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>arr(101,0);
        vector<int>res;
        for(int b:bulbs){
            arr[b]^=1;
        }
        for(int i=1;i<=100;i++){
            if(arr[i]==1){
                res.push_back(i);
            }
        }
        return res;
    }
};