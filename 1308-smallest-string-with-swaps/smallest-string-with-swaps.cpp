class Solution {
public:
    vector<int>root;
    int find(int x){
        if(root[x]==x)return x;
        return root[x]=find(root[x]);
    }
    void unite(int x,int y){
        int r1=find(x);int r2=find(y);
        if(r1!=r2)root[r2]=r1;
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        root.resize(n);
        iota(root.begin(),root.end(),0);
        for(auto& p:pairs)unite(p[0],p[1]);
        unordered_map<int,priority_queue<char,vector<char>,greater<char>>>mp;
        for(int i=0;i<n;i++){
            mp[find(i)].push(s[i]);
        }
        string res="";
        for(int i=0;i<n;i++){
            res+=mp[find(i)].top();
            mp[find(i)].pop();
        }
        return res;
        
    }
};