#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>
class Solution {
public:
    long long maxProduct(std::vector<int>& nums) {

	std::sort(nums.begin(), nums.end(), std::greater<int>());

	int write_index = 1;
	int prevI = nums[0];
	for(int i =1; i < nums.size(); i++)
	{
	    if(prevI == nums[i])
		continue;
	    else
	    {
		nums[write_index] = nums[i];
		write_index++;
		prevI = nums[i];
	    }
	}
	nums.resize(write_index);

	for(int i=0; i < nums.size(); i++)
	{
	    for(int j = i; j < nums.size(); j++)
	    {
		std::cout << " check " << nums[i] << " " << nums[j] << '\n';
		if((nums[i] & nums[j]) == 0)
		{
		    auto new_best = (long long )nums[i] * (long long)nums[j];
		    return new_best;
		}
	    }
	}
	return 0;
    }
};

int main()
{
    std::vector<int> nums1 = {1,2,3,4,5,6,7};
    std::vector<int> nums2 = {5,6,4};
    std::vector<int> nums3 = {64, 8, 32};
    Solution sol;
    std::cout << sol.maxProduct(nums1) << '\n';
    std::cout << sol.maxProduct(nums2) << '\n';
    std::cout << sol.maxProduct(nums3) << '\n';
}


class Solution2 {
    long long maxProduct(std::vector<int> nums) {
        int maxVal = 0;
        for (int x : nums) if (x > maxVal) maxVal = x;

        // compute number of bits needed (B) so that (1<<B) > maxVal
        int B = 0;
        while ((1 << B) <= maxVal) B++;
        int LIM = 1 << B;

        // best[mask] = maximum number whose exact bitmask == mask (0 if none)
	std::vector<int> best = std::vector<int>(LIM);
        for (int x : nums) best[x] = Math.max(best[x], x);

        // dp[mask] = maximum best[submask] for all submask subset of mask
        int[] dp = Arrays.copyOf(best, LIM);
        for (int i = 0; i < B; i++) {
            int bit = 1 << i;
            for (int mask = 0; mask < LIM; mask++) {
                if ((mask & bit) != 0) {
                    if (dp[mask ^ bit] > dp[mask]) dp[mask] = dp[mask ^ bit];
                }
            }
        }

        long ans = 0;
        int full = LIM - 1;
        for (int mask = 0; mask < LIM; mask++) {
            if (best[mask] == 0) continue;
            int other = dp[full ^ mask]; // best number with mask disjoint to 'mask'
            if (other == 0) continue;
            long prod = (long) best[mask] * other;
            if (prod > ans) ans = prod;
        }
        return ans;
    }
}
