class Solution {
public:
    void dfs(vector<vector<int>>& graph,unordered_set<int>& vis,int node,int parent)
    {
        vis.insert(node);

        for(const auto& g : graph[node])
        {
            if(parent == g) continue;
            if(!vis.count(g)) dfs(graph,vis,g,node);
        }
    }
    bool validTree(int n, vector<vector<int>>& edges) {

        if(n-1 != edges.size()) return false;

        unordered_set<int> vis;
        vector<vector<int>> graph(n);

        for(const auto& e : edges)
        {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }
        
        dfs(graph,vis,0,-1);

        return vis.size() == n;
    }
};
