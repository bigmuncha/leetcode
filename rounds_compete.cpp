#include <iostream>
#include <vector>
#include <algorithm>
#include <ranges>

class Solution {
public:
    std::vector<int> earliestAndLatest(int n, int firstPlayer, int secondPlayer) {
	auto playres_row = std::views::iota(1, n) | std::ranges::to<std::vector>();
	return playres_row;
    }
};


int main()
{
    Solution sol;
    auto vec  = sol.earliestAndLatest(12, 4, 8);
    for(auto a: vec)
    {
	std::cout << a <<' ';
    }

    std::cout << std::endl;
}
