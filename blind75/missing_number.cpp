#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

class Solution {
public:
    void print(std::vector<int>&nums)
	{
	for(auto a:nums)
	{
	    std::cout <<" " <<a;
	}
	std::cout <<'\n';
	}
    int missingNumber(std::vector<int>& nums) {
	auto size = nums.size();
	auto accum = 0;
	for(int i =0; i < size; i++)
	{
	    accum+=i;
	}
	auto res = std::accumulate(nums.begin(),nums.end(), 0);
	return accum - res;
    }
};


int main()
{
    std::vector<int> nums = { 4,9,1,6,12,11,10,8,7,5,0,3};

    Solution sol;
    std::cout << sol.missingNumber(nums);
}
