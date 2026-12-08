class Solution
{
public:
    int findMin(vector<int>& nums)
    {
        //modified binary search
        int start = 0, end = nums.size();
        bool found = false;
        while(!found)
        {
            int midpoint = (start + end)/2;
            if(nums[start] == nums[midpoint])
                found = true;
            else if(nums[start] > nums[midpoint])
                end = midpoint;
            else
                start = midpoint;
        }

        return nums[(start + 1) % nums.size()];
    }
};