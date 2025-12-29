#include <iostream>
#include <vector>
#include <algorithm>
#include <span>
#include <unordered_map>
class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
	std::unordered_multimap<int, int> index_holder;
	for(int i =0; i < nums.size();i++)
	{
	    index_holder.emplace(nums[i],i);
	}
	for(int i =0; i < nums.size();i++)
	{
	    auto find = target - nums[i];
	    std::cout <<"current " << nums[i] <<  "try find "<< find<<'\n';
	    if(auto it = index_holder.find(find); it != index_holder.end())
	    {
		if(it->second == i)
		{
		    auto next = std::next(it);
		    if(next != index_holder.end())
		    {
			if(i != it->second)
			    return {i, it->second};
		    }
		}
		else
		{
		    return {i, it->second};
		}
	    }
	}
	return {0,0};
    }
};


int main()
{
    std::vector<int> exm {-1,-2,-3,-4,-5};
    Solution sol;
    auto res = sol.twoSum(exm, -8);
    std::cout <<'['<< res[0] <<"," <<res[1] <<"]\n";
}
