class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>>res;
        for(int r1=0;r1<n;r1++){
            for(int c1=0;c1<m;c1++){
                if(land[r1][c1]){
                    int x=r1,y=c1;
                    for(x=r1;x<n&&land[x][c1];x++){
                        for(y=c1;y<m&&land[x][y];y++){
                            land[x][y]=0;
                        }
                    }
                    res.push_back({r1,c1,x-1,y-1});
                }
            }
        }
        return res;
    }
};