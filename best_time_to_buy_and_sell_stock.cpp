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
	auto first = prices[start_index];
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
	int best = max;
        for(int i =start_index + 2; i < prices.size(); i++)
	{
	    std::cout <<" check " << prices[i] <<" ";
	    if(prices[i] - min > max)
	    {
		std::cout <<" change max " << max <<" ";
		max = prices[i] - min;
	    }
	    else if(prices[i] < min)
	    {
		// change min
		std::cout <<" change min " << min <<" ";
		min = prices[i];
		if(best < max)
		    best = max;
		max = 0;
	    }
	}
	return max > best? max: best;
    }
};
