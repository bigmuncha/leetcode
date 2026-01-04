#include <vector>
#include <iostream>
class Solution {
public:
    std::vector<int> sumZero(int n) {
	if(n == 0)
	{
	    return {0};
	}
	if(n == 1)
	{
	    return {0};
	}
	std::vector<int> res(n,0);
	{
	    auto diff = n/ 2;
	    auto count = diff;
	    for(int i =0, j = n - 1; i <= count; i++, j--)
	    {
		res[i] = -diff;
		res[j] = diff;
		diff--;
	    }
	    if(!(n & 0x1))
	    {
		auto diff = n/2;
		res[diff] = 1;
		res[diff -1] = -1;
	    }
	}
	return res;
    }
};


int main()
{
    Solution sol;
    std::vector<std::vector<int>> a = {sol.sumZero(6), sol.sumZero(2), sol.sumZero(7)};
    for(auto v: a)
    {
	for(auto b: v)
	{
	    std::cout <<b << ' ';
	}
	std::cout <<'\n';
    }
}
//5
