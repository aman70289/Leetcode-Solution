class Solution {
public:
    bool isCycle(unordered_map<int,vector<int>>&adj,vector<bool>&vis,vector<bool>&inrecursion,int u){
        vis[u]=true;
        inrecursion[u]=true;
        for(auto v:adj[u]){
            if(!vis[v]&&isCycle(adj,vis,inrecursion,v)){
                return true;
            }
            else if(inrecursion[v]){
                return true;
            }
        }
        inrecursion[u]=false;
        return false;

    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>>adj;
        for(int i=0;i<prerequisites.size();i++){           
            int u=prerequisites[i][1];
            int v=prerequisites[i][0] ;
            adj[u].push_back(v);          
        }
        vector<bool>vis(numCourses,false);
        vector<bool>inrecursion(numCourses,false);
        for(int i=0;i<numCourses;i++){
            if((!vis[i])&&(isCycle(adj,vis,inrecursion,i))){
                return false;
            }
        }
        return true;
    }
};