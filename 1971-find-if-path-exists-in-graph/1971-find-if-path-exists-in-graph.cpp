class Solution {
public:
    bool bfs(int source,int destination,vector<vector<int>>& adj,vector<int>& visited)
    {
        queue<int> q;
        q.push(source);
        visited[source]=1;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            if(node==destination) return true;
            for(int neighbour:adj[node])
            {
                if(!visited[neighbour])
                {
                    visited[neighbour]=1;
                    q.push(neighbour);
                }
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++)
        {
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> visited(n,0);
        return bfs(source,destination,adj,visited);
    }
};