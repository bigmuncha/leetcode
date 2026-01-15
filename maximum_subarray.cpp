#include <vector>

class Solution {
public:
    int maxSubArray(std::vector<int>& nums) {
	std::vector<int> dp(nums.size(), 0);
	dp[0] = nums[0];
	int max = nums[0];
	for(int i =1; i < nums.size();i++)
	{
	    dp[i] = nums[i] + (dp[i - 1] > 0 ? dp[i-1]:0);
	    max = std::max(dp[i], max);
	}
	return max;
    }
};
