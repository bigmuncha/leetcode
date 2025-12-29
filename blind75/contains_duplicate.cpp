#include <vector>
#include <algorithm>
bool containsDuplicate(std::vector<int>& nums) {
    std::sort(nums.begin(), nums.end());
    int prev = nums[0];
    for(int i =1; i < nums.size(); i++)
    {
	if(prev == nums[i])
	    return false;
	prev = nums[i];
    }
    return false;
}
