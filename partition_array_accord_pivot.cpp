#include <vector>
#include <span>
#include <algorithm>

class Solution {
public:

    void conquire(std::vector<int>& nums, int leftIndex, int rightIndex, int leftSize, int rightSize, int pivot)
	{
	    auto startLeft = leftIndex;
	    auto startRight = rightIndex;
	    while(leftIndex != startLeft + leftSize || rightIndex != startRight + rightSize)
	    {
		if(nums[leftIndex] > pivot && nums[rightIndex] < pivot)
		{
		    std::swap(nums[leftIndex], nums[rightIndex]);
		    leftIndex++;
		    rightIndex++;
		}
		else if(nums[leftIndex] < pivot && nums[rightIndex] == pivot)
		{
		    leftIndex++;
		}
	    }
	}
    std::vector<int> pivotArray(std::vector<int>& nums, int pivot) {
	std::sort(nums.begin(), nums.end(), [pivot](int a, int b)
	    {
		if(a > pivot && b < pivot)
		    return false;
		if(a > pivot && b == pivot)
		    return false;
		if(a == pivot && b < pivot)
		    return false;
		if(a == pivot && b > pivot)
		    return true;
		return true;
	    });
	return nums;
    }
};

#include <iostream>
int main()
{
    std::vector<int> a = {1,4,3,2,5,2};
    Solution sol;
    auto res = sol.pivotArray(a, 3);
    for(auto a: res)
    {
	std::cout << a << " ";
    }
    
}
