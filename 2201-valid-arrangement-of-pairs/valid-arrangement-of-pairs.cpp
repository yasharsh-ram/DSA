class Solution {
    unordered_map<int,vector<int>>adj;
    unordered_map<int,int>out;
    unordered_map<int,int>in;
    vector<int>result;
    void dfs(int node){
        while(!adj[node].empty()){
            int next=adj[node].back();
            adj[node].pop_back();
            dfs(next);
        }
        result.push_back(node);
    }
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        for(auto& p:pairs){
            adj[p[0]].push_back(p[1]);
            out[p[0]]++;
            in[p[1]]++;
        }
        int start=pairs[0][0];
        for(auto& [node,count]:out){
            if(count-in[node]==1){
                start=node;
                break;
            }
        }
        dfs(start);
        reverse(result.begin(),result.end());
        vector<vector<int>>ans;
        for(int i=0;i<result.size()-1;i++){
            ans.push_back({result[i],result[i+1]});
        }
        return ans;
        
    }
};