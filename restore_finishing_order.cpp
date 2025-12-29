#include <vector>
#include <iostream>
#include <unordered_map>
class Solution {
public:
    std::vector<int> recoverOrder(std::vector<int>& order, std::vector<int>& friends) {

	std::unordered_map<int, int> result_holder;
	for(int i = 0; i < order.size(); i++)
	{
	    std::cout << " push " << order[i] <<" " << i;
	    result_holder.emplace(order[i], i);
	}
	std::cout <<'\n';
	std::vector<int> result(order.size());

	for(int i =0; i < friends.size();i++)
	{
	    std::cout << " emplace " << friends[i]  << " pos " << result_holder[friends[i]];
	    result[result_holder[friends[i]]] = friends[i];
	}
	int write_index = 0;
	for(int i =0; i < result.size(); i++)
	{
	    if(result[i] == 0)
	    {
		std::cout <<" skip " << i;
		continue;
	    }
	    std::cout << " write " << result[i];
	    result[write_index] = result[i];
	    ++write_index;
	}
	result.resize(write_index);
	return result;
    }
};

int main()
{
    Solution sol;
    std::vector<int> order = {1,4,5,3,2};
    std::vector<int> friends = {2,5};
    auto res = sol.recoverOrder(order, friends);
    std::cout << '\n';
    for(auto a:res)
    {
	std::cout << " " << a;
    }
    std::cout << '\n';
}
