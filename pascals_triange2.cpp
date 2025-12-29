#include <vector>
class Solution {
public:
    std::vector<int> getRow(int rowIndex) {
	std::vector<int> prev(rowIndex, 1);
	std::vector<int> current(rowIndex,1);
	if(rowIndex == 0)
	    return prev;
	if(rowIndex == 1)
	    return current;
	for(int i =2; i < rowIndex; i++)
	{
	    for(int j = 1; j < i+1; j++)
	    {
		current[j] = prev[j-1] + prev[j];
	    }
	    std::swap(current, prev);
	}
	return current;
    }
};
