class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {

        //if(n-1 != edges.size()) return false;

        unordered_set<int> vis;
        vector<vector<int>> graph(n);

        for(const auto& e : edges)
        {
            graph[e[0]].push_back(e[1]);
            graph[e[1]].push_back(e[0]);
        }
        
        queue<pair<int,int>> q;
        q.push({0,-1});
        vis.insert(0);

        while(!q.empty())
        {
            auto [node,parent] = q.front();
            q.pop();

            for(auto g : graph[node])
            {
                if(g == parent) continue;
                if(vis.count(g)) return false;

                vis.insert(g);

                q.push({g,node});
            }
        }

        return vis.size() == n;
    }
};
