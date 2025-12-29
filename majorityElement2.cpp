#include <vector>
#include <iostream>
#include <optional>
class Solution {
public:
    std::vector<int> majorityElement(std::vector<int>&& nums) {
	auto first = 0;
	auto second = 0;
	auto count1 = 0;
	auto count2 = 0;
	for(auto a: nums)
	{
	    if(count1 == 0 && count2 == 0)
	    {
		first = a;
		count1++;
	    }
	    else if(count1 == 0)
	    {
		if(a == second)
		{
		    count2++;
		}
		else
		{
		    first = a;
		    count1++;
		}
	    }
	    else if(count2 == 0)
	    {

		if(a == first)
		{
		    count1++;
		}
		else
		{
		    second = a;
		    count2++;
		}
	    }
	    else if( a == first)
	    {
		count1++;
	    }
	    else if( a == second)
	    {
		count2++;
	    }
	    else 
	    {
		    --count1;
		    --count2;
	    }
	}
	std::cout <<" firs " << first <<" second " << second <<'\n';
	auto threshold = nums.size() / 3;
	auto leftCount = 0;
	auto rightCount = 0;
	for(auto a: nums)
	{
	    if(a == first)
		leftCount++;
	    else if( a == second)
		rightCount++;
	}
	auto res = std::vector<int>{};
	if(leftCount > threshold)
	    res.push_back(first);
	if(rightCount > threshold)
	    res.push_back(second);
	return res;
    }
};

#include <iostream>
int main()
{
    Solution sol;
    auto res = sol.majorityElement({1,2});
    for(auto a: res)
	std::cout <<" " << a;
    std::cout <<'\n';
}
