class Solution {
public:
    void dfs(int node,vector<vector<int>>&adjList,vector<int>&vis)
    {
         vis[node]=1;
         for(auto &it:adjList[node])
         {
             if(!vis[it])
             {
                dfs(it,adjList,vis);
             }
         }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
             int siz=edges.size();
             vector<vector<int>>adjList(n);
             for(int i=0;i<siz;i++)
             {
                adjList[edges[i][0]].push_back(edges[i][1]);
                adjList[edges[i][1]].push_back(edges[i][0]);
             }
             vector<int>vis(n,0);
             int cnt=0;
             for(int i=0;i<n;i++)
             {
                  if(!vis[i])
                  {
                      cnt++;
                      dfs(i,adjList,vis);
                  }
             }
             return cnt;
    }
};
