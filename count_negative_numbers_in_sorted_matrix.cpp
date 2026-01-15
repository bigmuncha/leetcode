#include <vector>
class Solution {
public:
    int countNegatives(std::vector<std::vector<int>>& grid) {
        auto innerArrSize = grid[0].size();
	int negative = 0;
	for(const auto& a: grid)
	{
	    for(int i =0; i < a.size();i++)
	    {
		if(a[i] < 0)
		{
		    negative+= (innerArrSize - i);
		    break;
		}
	    }
	}
	return negative;
    }
};
