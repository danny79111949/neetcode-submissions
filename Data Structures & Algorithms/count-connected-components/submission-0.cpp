class Solution {
public:
    vector<int> parent;
    int find(int x)
    {
        if(parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    int countComponents(int n, vector<vector<int>>& edges) {

        for(int i = 0;i < n;++i)
        {
            parent.push_back(i);
        }

        for(const auto& e : edges)
        {
            int px = find(e[0]);
            int py = find(e[1]);

            if(px != py) parent[py] = px;
        }

        unordered_set<int> ans;

        for(int i = 0;i < n;++i)
        {
            ans.insert(find(i));
        }

        return ans.size();
    }
};
