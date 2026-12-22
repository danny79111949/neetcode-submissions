class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>> graph(numCourses);
        vector<int> indeg(numCourses,0);

        for(auto p : prerequisites)
        {
            graph[p[1]].push_back(p[0]);
            indeg[p[0]]++;
        }

        int count = 0;

        queue<int> q;
        for(int i = 0;i < numCourses;++i)
        {
            if(indeg[i] == 0)
            {
                ++count;
                q.push(i);
            }
        }

        while(!q.empty())
        {
            int ind = q.front();
            q.pop();

            for(auto g : graph[ind])
            {
                if(--indeg[g] == 0)
                {
                    ++count;
                    q.push(g);
                }
            }
        }

        return count == numCourses;
    }
};
