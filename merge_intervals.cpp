#include <vector>
#include <algorithm>
class Solution {
public:
    std::vector<std::vector<int>> merge(std::vector<std::vector<int>>& intervals) {

	std::sort(intervals.begin(), intervals.end(), [](auto left, auto right)
	    {
		return left[0] < right[0];
	    });
	std::vector<std::vector<int>> result = {intervals[0]};


	for(int i =1; i < intervals.size(); i++)
	{
	    std::vector<int> newVec;
	    auto &left = result.back();
	    auto &right = intervals[i];
	    if(left[0] <= right[0] && left[1] > right[1]) // [1,4] [2,3]
	    {
		newVec = left;
	    }
	    else if(left[0] <= right[0] && left[1] <= right[1]) // [1,3] [4,7]
	    {
		if(left[1] >= right[0]) // [1,4] [4,7]
		    newVec = {left[0], right[1]};
	    }
	    else if(left[0] > right[0] && left[1] < right[1]) // [2,3] [1,7]
	    {
		newVec = right;
	    }
	    else if(left[0] > right[0] && left[1] > right[1]) // [5,7] [1,6]
	    {
		if(left[0] < right[1])
		    newVec = {right[0], left[1]};
	    }
	    if(newVec.size())
		result.back() = newVec;
	    else
		result.push_back(intervals[i]);
	}
	return result;
    }
};


int main()
{
    
}
