#include <vector>
class Solution {
public:
    int minimumPairRemoval(std::vector<int>& nums) {

	auto prev = nums[0];
	for(int i =1; i < nums.size();i++)
	{
	    if(prev <= nums[i])
	    {
		prev = nums[i];
		continue;
	    }
	    else
	    {
		
	    }
	}
    }
};
