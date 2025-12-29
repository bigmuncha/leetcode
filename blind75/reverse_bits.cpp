#include <iostream>
#include <vector>
#include <array>

consteval std::array<unsigned, 32> make_consteval_arr()
{
    std::array<unsigned, 32> rs;
    for(int i =0; i < rs.size(); i++)
    {
	rs[i] = 1 << i;
    }
    return rs;
}

class Solution {

    static consteval std::array<unsigned, 32> make_consteval_arr()
{
    std::array<unsigned, 32> rs;
    for(int i =0; i < rs.size(); i++)
    {
	rs[i] = 1 << i;
    }
    return rs;
}


public:
    int reverseBits(int n) {
	constexpr auto bitHolder = make_consteval_arr();

	unsigned result = 0;
	for(int i =0; i < bitHolder.size();i++)
	{
	    if(n & bitHolder[i])
	    {
		std::cout << " set " << i;
		result |= (1 << (31 -i));
	    }
	}
	return result;
    }
};

#include <bit>
#include <bitset>

int main()
{
    int n = 43261596;
    std::bitset<32> bt(n);
    std::cout << '\n';
    std::cout <<bt <<'\n';
    Solution sol;
    auto rest = sol.reverseBits(n);
    std::bitset<32> st(rest);
    std::cout << '\n';
    std::cout << st << '\n';
}
