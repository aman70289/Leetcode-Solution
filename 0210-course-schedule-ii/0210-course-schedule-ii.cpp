class Solution {
public:
    void isCycle(unordered_map<int,vector<int>>&adj,vector<int>&result,vector<int>&indegre){
        queue<int>qu;
        for(int i=0;i<indegre.size();i++){   
            if(indegre[i]==0){
                qu.push(i);
            }
        }
        while(!qu.empty()){
            int u=qu.front();
            qu.pop();
            result.push_back(u);
            for(auto v:adj[u]){
                indegre[v]--;
                if(indegre[v]==0){
                    qu.push(v);
                }
            }
        }


    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>>adj;
        vector<int>result;
        vector<int>indegre(numCourses,0);
        for(int i=0;i<prerequisites.size();i++){      //adjency list bn gyi
            int v=prerequisites[i][0];
            int u=prerequisites[i][1];
            adj[u].push_back(v);
        }
        for(int i=0;i<numCourses;i++){     //degree calculate ho gyi
            for(auto v:adj[i]){
                indegre[v]++;
            }
        }
        isCycle(adj,result,indegre);
        if(result.size()<numCourses)return {};
        return result;
    }
};