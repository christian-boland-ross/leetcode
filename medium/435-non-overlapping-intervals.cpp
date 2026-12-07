class Solution
{
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals)
    {
        sort(intervals.begin(), intervals.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[1] < b[1];
            }
        );

        int prevEnd = INT_MIN, removed = 0;
        for(const auto& interval : intervals)
        {
            if(interval[0] < prevEnd) //if overlap
                removed ++;
            else
                prevEnd = interval[1];
        }

        return removed;
    }
};