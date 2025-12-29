
#include <vector>
#include <iostream>
class Solution {
public:
    int jump(std::vector<int>& nums) {
	std::vector<unsigned int> dp(nums.size(),0xffffffff);
	dp[0] = 0;
	for(int i =0; i < nums.size()-1;i++)
	{
	    std::cout << "work with " << nums[i] <<" ";
	    for(int j = 1; j <= nums[i] && i+j < dp.size(); j++)
	    {
		auto prev = dp[i+j];
		std::cout << "prev is " << dp[i+j] <<"\n";
		if(dp[i] + 1 < prev)
		{

		    dp[i+j] = dp[i] + 1;
		    std::cout << "set new " << dp[i+j] <<'\n' ;
		}
	    }
	}
	for(int i =0; i < dp.size(); i++)
	{
	    std::cout <<" " << dp[i];
	}
	std::cout <<'\n';
	return dp[nums.size() - 1];
    }
};


int main()
{
    Solution sol;
    std::vector<int> vt= {2,3,0,1,4};
    std::cout << sol.jump(vt);
}
