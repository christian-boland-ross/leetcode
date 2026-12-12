class Solution
{
public:
    int maxSubArray(vector<int>& nums)
    {
        return divideAndConquer(nums, 0, nums.size() - 1);
    }

    int divideAndConquer(vector<int>& nums, int left, int right)
    {
        if (left == right)
            return nums[left];

        int mid = left + (right - left) / 2;

        int leftMax = divideAndConquer(nums, left, mid);

        int rightMax = divideAndConquer(nums, mid + 1, right);

        int currentMax = nums[mid];
        int leftCrossingMax = nums[mid];
        for(int i = mid - 1; i >= left; i--)
        {
            currentMax += nums[i];
            leftCrossingMax = max(leftCrossingMax, currentMax);
        }

        currentMax = nums[mid + 1];
        int rightCrossingMax = nums[mid + 1];
        for(int i = mid + 2; i <= right; i++)
        {
            currentMax += nums[i];
            rightCrossingMax = max(rightCrossingMax, currentMax);
        }

        int crossingMax = leftCrossingMax + rightCrossingMax;

        return max({leftMax, rightMax, crossingMax});
    }
};