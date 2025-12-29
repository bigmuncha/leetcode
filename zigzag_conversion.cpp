#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
class Solution {
public:
    std::string convert(std::string s, int numRows) {

	std::vector <std::tuple<int, char,int>> weights(s.size());

	std::vector<int> holder(numRows,0);

	if(numRows == 1)
	    return s;
	int currWeight = 0;
	bool inc = true;
	for(int i =0; i < s.size(); i++)
	{
	    weights[i] = {currWeight, s[i], holder[currWeight]};
	    holder[currWeight]++;
	    if(currWeight == numRows -1)
		inc = false;
	    else if(currWeight == 0)
		inc = true;
	    if(inc)
		currWeight++;
	    else
		currWeight--;
	}

	std::vector<int> new_holder(numRows,0);
	auto [dimension, character, count] = weights[0];
	new_holder[0] = 0;

	for(int i =1; i < numRows; i++)
	{
	    auto [dimension, character, count] = weights[i];
	    new_holder[i] = new_holder[i-1] + holder[i - 1];
	}

	for(int i =0; i < s.size(); i++)
	{
	    auto [dimension, character, count] = weights[i];
	    s[new_holder[dimension] + count] = character;
	}

	/* std::vector<int> filler(numRows,0); */
	/* std::sort(weights.begin(), weights.end(), [](std::tuple<int, char,int>& wtl,std::tuple<int, char,int>& wtr) */
	/*     { */
	/* 	if(std::get<0>(wtl) < std::get<0>(wtr)) */
	/* 	    return true; */
	/* 	else if(std::get<0>(wtl) == std::get<0>(wtr)) */
	/* 	    return std::get<2>(wtl) < std::get<2>(wtr); */
	/* 	else */
	/* 	    return false; */
	/*     }); */

	/* for(int i = 0; i < weights.size(); i++) */
	/* { */
	/*     std::cout << std::get<0>(weights[i]) << ' '; */
	/* } */
	/* std::cout << '\n'; */
	/* for(int i = 0; i < weights.size(); i++) */
	/* { */
	/*     std::cout << std::get<1>(weights[i]) << ' '; */
	/* } */

	/* std::cout << '\n'; */
	/* for(int i =0; i < s.size(); i++) */
	/* { */
	/*     s[i] = std::get<1>(weights[i]); */
	/* } */
	return s;
    }
};


int main()
{
    Solution sol;
    std::cout << sol.convert("PAYPALISHIRING", 3) << '\n';
    std::cout << sol.convert("PAYPALISHIRING", 4) << '\n';
    std::cout << sol.convert("ajeasetmarnbasthowaniA", 2) << '\n';

}
