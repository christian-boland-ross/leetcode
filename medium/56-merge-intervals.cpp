class Solution
{
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals)
    {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> results;
        results.push_back(intervals[0]);
        intervals.erase(intervals.begin());

        for(vector<int>& interval : intervals)
        {
            if(interval[0] > results.back()[1])
            {
                results.push_back(interval);
            }
            else
            {
                results.back()[1] = max(results.back()[1], interval[1]);
            }
        }

        return results;
    }
};