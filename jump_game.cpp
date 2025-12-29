#include <vector>
#include <iostream>
class Solution {
public:
    bool canJump(std::vector<int>& nums) {
	int longes = 0;
	for(int i =0; i < nums.size() - 1; i++)
	{
	    std::cout <<" check for " << nums[i] << ' ';
	    if(nums[i] > 0)
	    {

		longes = std::max(longes, nums[i] + i);
		std::cout << " i can jump to "<< longes <<'\n';
	    }
	}
	if(longes >= nums.size() - 1)
	    return true;
	return false;
    }
};


int main()
{
    Solution sol;
    std::vector<int> vt= {3,2,1,0,4};
    std::cout << sol.canJump(vt);
}
