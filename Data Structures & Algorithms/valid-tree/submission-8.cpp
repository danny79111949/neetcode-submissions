class Solution {
public:
    bool dfs(vector<vector<int>>& graph,unordered_set<int>& vis,int node,int parent)
    {
        if(vis.count(node)) return true;
        vis.insert(node);

        for(const auto& g : graph[node])
        {
            if(parent == g) continue;
            if(dfs(graph,vis,g,node)) return true;
        }

        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {

        //if(n-1 != edges.size()) return false;

        unordered_set<int> vis;
        vector<vector<int>> graph(n);

        for(const auto& e : edges)
        {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }
        
        if(dfs(graph,vis,0,-1)) return false;

        return vis.size() == n;
    }
};
