class Solution
{
public:
    vector<int> traversed;

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites)
    {
        vector<vector<int>> adj(numCourses);

        for(int i = 0; i < prerequisites.size(); i++)
        {
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

        for(int i = 0; i < numCourses; i++)
        {
            vector<int> visited;

            if(find(traversed.begin(), traversed.end(), i) == traversed.end())
            {
                if(containsLoop(i, adj, visited))
                    return false;
            }
        }

        return true;
    }

    bool containsLoop(int startNode, vector<vector<int>>& adj, vector<int>& visited)
    {
        if(find(visited.begin(), visited.end(), startNode) != visited.end())
            return true;

        if(find(traversed.begin(), traversed.end(), startNode) != traversed.end())
            return false;

        visited.push_back(startNode);

        for(int neighbour : adj[startNode])
        {
            if (containsLoop(neighbour, adj, visited))
                return true;
        }

        visited.pop_back();

        traversed.push_back(startNode);

        return false;
    }
};