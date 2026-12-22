class Solution {
public:
int n;
    void dfs(unordered_map<int,vector<int>>& adj,vector<bool>&vis,int u){
        vis[u]=true;
        for(int i=0;i<adj[u].size();i++){
            int v=adj[u][i];
            if(!vis[v]){
                dfs(adj,vis,v);
            }
        }
    }





    int findCircleNum(vector<vector<int>>& isConnected) {
        unordered_map<int,vector<int>>adj;
        for(int i=0;i<isConnected.size();i++){
            for(int j=0;j<isConnected.size();j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        int count=0;
        vector<bool>vis(isConnected.size(),false);
        for(int i=0;i<vis.size();i++){
            if(!vis[i]){
            dfs(adj,vis,i);
            count++;}
        }
        return count;
    }
};