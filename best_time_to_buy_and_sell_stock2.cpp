#include <vector>
#include <iostream>
class Solution {
public:
    int maxProfit(std::vector<int>& prices) {

	if(prices.size()== 1)
	{
	    return 0;
	}

	int start_index = 0xffffff;
	auto first = prices[0];
	for(int i = 1; i < prices.size(); i++)
	{
	    if(first < prices[i])
	    {
		start_index = i - 1;
		break;
	    }
	    first = prices[i];
	}
	if(start_index == 0xffffff)
	    return 0;
	int min = prices[start_index];
	int max = prices[start_index + 1] - min;
	min = prices[start_index + 1];
	int best = max;
	int accum = max;
        for(int i =start_index + 2; i < prices.size(); i++)
	{
	    std::cout <<" check " << prices[i] <<" ";
	    if(prices[i] > min)
	    {
		std::cout <<" change max " << prices[i] - min <<" ";
		accum += prices[i] -min;
		min = prices[i];
	    }
	    else if(prices[i] < min)
	    {
		// change min
		min = prices[i];
		std::cout <<" change min " << min <<" ";
	    }
	    std::cout <<'\n';
	}
	return accum;
    }
};

int main()
{
    Solution sol;
    std::vector<int> vec{7,1,5,3,6,4};
    std::cout << sol.maxProfit(vec) <<'\n';
}
