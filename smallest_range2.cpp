#include <vector>
#include <algorithm>
#include <iostream>
class Solution {
public:
    int smallestRangeII(std::vector<int>& nums, int k) {
	std::sort(nums.begin(), nums.end());
	int retval = 0;
	if(nums.size() == 1)
	    return 0;
	int left_index = 0;
	int right_index = nums.size() -1;
	auto less = nums[left_index];
	auto great = nums[right_index];
	auto left = nums[left_index];
	auto right = nums[right_index];
	while(left_index < right_index)
	{
	    auto left = nums[left_index];
	    auto right = nums[right_index];
	    std::cout << "work with " << left <<" " << right <<'\n';
	    auto new_left = left + k;
	    auto new_righ = right - k;
	    less = new_left;
	    great = new_righ;
	    if(new_righ - new_left > k)
	    {
		left+=k;
		right-=k;
		if(left > right)
		{
		    less = right;
		    great = left;
		}
		else
		{
		    less = std::min(less,left);
		    great = std::max(right,great);
		}
	    }
	    else
	    {
		auto left_inc = left + k;
		auto right_inc = right + k;
		auto left_dec = left - k;
		auto right_dec = right - k;
		{
		    if(left_dec > less && left_inc < great)
		    {
			left = left_inc;
		    }
		    else if(left_dec - less )
		    {
			left = left_inc;
		    }
		    else if(left_inc > great)
		    {
			left = left_dec;
		    }
		    less = std::min(left, less);
		    great = std::max(left, great);
		}
		{
		    if(right_dec > less && right_inc < great)
		    {
			right = right_inc;
		    }
		    else if(right_dec < less)
		    {
			left = right_inc;
		    }
		    else
		    {
			right = left_dec;
		    }
		}
		return new_righ - new_left;
	    }
	    left_index++;
	    right_index--;
	}

	std::cout << "great is " << great <<" less is " << less <<'\n';
	if(left_index == right_index)
	{
	    auto mid = nums[left_index];
	    if(mid + k < great && mid - k > less)
	    {
		return great - less;
	    }
	    else if(mid - k < less)
	    {
		if(mid + k > great)
		    great = mid + k;
	    }
	    else
	    {
		if(mid -k < less)
		    less = mid - k;
	    }
	}
	return great - less;
    }
};


int main()
{
    Solution sol;
    auto vect = std::vector<int>{9,10,0,7};
    auto vect2 = std::vector<int>{7,8,8};
    auto vect3 = std::vector<int>{3,1,10};
    auto vect4 = std::vector<int>{1,4,6,4};
    std::cout <<sol.smallestRangeII(vect, 1) <<'\n';
    std::cout <<sol.smallestRangeII(vect2, 5) <<'\n';
    std::cout <<sol.smallestRangeII(vect3, 4) <<'\n';
    std::cout <<sol.smallestRangeII(vect4, 3) <<'\n';
}
