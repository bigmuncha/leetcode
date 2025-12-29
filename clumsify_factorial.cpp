#include <vector>
#include <numeric>
#include <iostream>
class Solution {
public:
    int clumsy(int n) {
	std::vector<int> accum;
	accum.reserve(n/3);
	bool first = true;
	if(n == 3)
	    return 6;
	if(n == 2)
	    return 2;
	if(n == 1)
	    return 1;
	while(n - 3 > 0)
	{
	    auto dividend = n--;
	    auto multiplier = n--;
	    auto divisor = n--;
	    auto sum = n--;
	    auto current = dividend * multiplier / divisor;
	    if(first)
	    {
		first = false;
		accum.push_back(current);
	    }
	    else
	    {
		accum.push_back(-current);
	    }
	    accum.push_back(sum);
	    std::cout << dividend <<"*"<< multiplier << "/" << divisor << "+" << sum << '\n';
	}
	if(n == 1)
	{
	    accum.push_back(-1);
	}
	else if(n == 2)
	{
	    accum.push_back(-2);
	}
	else if(n == 3)
	{
	    accum.push_back(-6);
	}
	for(auto a : accum)
	{
	    std::cout << a << ' ';
	}
	std::cout << '\n';
	return std::accumulate(accum.begin(), accum.end(),0);
    }
};

int main()
{
    Solution sol;
    std::cout << sol.clumsy(10);
}
