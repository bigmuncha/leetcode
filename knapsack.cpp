#include <vector>


// W = 10 , p = [ 10, 6,6] w = [ 7, 5,5]
// coeff = [1.4, 1.2, 1.2] 
//  W = 20 p = [ 1, 4, 7 ,12, 4, 6,5], w = [1, 10, 5, 9, 2,3,5]

// coeff = [1, 0.4, 1.4, 1.33, 2, 2, 1]
// sort =  [2,2]
// max backpack = []

class Solution
{
    int mostValuableCombination(int BagW, std::vector<int>& profit, std::vector<int>& wieght)
	{
	    auto elems = profit.size();
	    std::vector<std::vector<int>> dp_holder(elems, std::vector<int>(elems, 0));
	    for(int i =0; i < pr)
	}
}
