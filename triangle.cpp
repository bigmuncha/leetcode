#include <vector>
#include <iostream>
#include <stack>
#include <span>
#include <algorithm>
#include <stack>
#include <queue>

class Solution {
public:
    int minimumTotal(std::vector<std::vector<int>>& triangle) {
	std::vector<int> prev_row(triangle[triangle.size() -1 ].size(), -0xffff);
	std::vector<int> prev__prev_row(triangle[triangle.size() -1 ].size(), -0xffff);

	prev__prev_row[0] = triangle[0][0];
	for(int i =1; i < triangle.size(); i++)
	{
	    if(i != 1)
		prev__prev_row = prev_row;
	    prev_row[0] = prev__prev_row[0] + triangle[i][0];
	    for(int j = 1; j < triangle[i].size() - 1 ; j++)
	    {
		prev_row[j] = triangle[i][j] + std::min(prev__prev_row[j-1], prev__prev_row[j]);
	    }
	    prev_row[i] = triangle[i][i] + prev__prev_row[i - 1];
	    std::cout <<'\n';
	    for(auto a: prev_row)
	    {
		std::cout << " " << a;
	    }
	    std::cout <<'\n';
	}
	std::cout <<'\n';
	for(auto a: prev_row)
	{
	    std::cout << " " << a;
	}
	std::cout <<'\n';
	return *std::min_element(prev_row.begin(),prev_row.end());
    }
};


int main()
{
    Solution sol;
    std::vector<std::vector<int>> vals = {{2},{3,4},{6,5,7},{4,1,8,3}};
    std::cout << sol.minimumTotal(vals);
}
