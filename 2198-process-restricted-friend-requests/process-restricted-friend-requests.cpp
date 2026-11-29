class Solution {
    vector<int>parent;
    int find(int x){
        if(parent[x]==x)return x;
        return parent[x]=find(parent[x]);
    }
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<bool>ans;
        for(auto &req:requests){
            int u=req[0];
            int v=req[1];
            int pu=find(u);
            int pv=find(v);
            bool valid=true;
            for(auto &r:restrictions){
                int px=find(r[0]);
                int py=find(r[1]);
                if((pu==px&&pv==py)||(pu==py&&pv==px)){
                    valid=false;
                    break;
                }
            }
            if(valid){
                parent[pu]=pv;
                ans.push_back(true);
            }else{
                ans.push_back(false);
            }            
        }
        return ans;
    }
};