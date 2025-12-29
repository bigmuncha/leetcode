#include <vector>
#include <algorithm>
class Solution {
public:
    int firstMissingPositive(std::vector<int>& nums) {

	bool containsOne = false;
	for(int i = 0; i < nums.size(); i++)
	{
	    if(nums[i] == 1)
		containsOne = true;
	    if(nums[i] > nums.size() || nums[i] == 0 || nums[i] < 0)
		nums[i] = 1;
	}
	if(!containsOne)
	{
	    return 1;
	}
	for(int i =0; i< nums.size(); i++)
	{
	    auto index = abs(nums[i]);
	    if(index == nums.size())
	    {
		nums[0] = -abs(nums[0]);
	    }
	    else
		nums[index] = -abs(nums[index]);
	}
	for(int i = 1; i < nums.size(); i++)
	{
	    if(nums[i] > 0)
	    {
		return i;
	    }
	}
	if(nums[0] < 0)
	    return nums.size() + 1;
	return nums.size();
    }
};
