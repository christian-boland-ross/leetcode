class Solution
{
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals)
    {
        vector<vector<int>> results;

        for (vector<int> interval : intervals)
        {
            bool overlap = false;

            for (auto it = results.begin(); it != results.end();)
            {
                if (interval[0] <= (*it)[1] && interval[1] >= (*it)[0])
                {
                    interval[0] = min(interval[0], (*it)[0]);
                    interval[1] = max(interval[1], (*it)[1]);

                    overlap = true;
                    it = results.erase(it);
                }
                else
                {
                    ++it;
                }
            }

            results.push_back(interval);
        }

        return results;
    }
};