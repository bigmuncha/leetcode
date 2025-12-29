#include <iostream>
#include <vector>


class Solution {
    void printMatrix(std::vector<std::vector<int>>& m)
	{
	    std::cout <<'\n';
	    for(auto a:m)
	    {
		for(auto b:a)
		{
		    std::cout << b <<" ";
		}
		std::cout <<'\n';
	    }
	}
public:
    int minPathSum(std::vector<std::vector<int>>& grid) {
	printMatrix(grid);
	auto rows = grid.size();
	auto columns = grid[0].size();

	std::vector<std::vector<int>> dp(rows, std::vector<int>(columns,0));

	dp[0][0] = grid[0][0];

	for(int j =1; j < columns; j++)
	{
	    dp[0][j] = dp[0][j-1] + grid[0][j];
	}
	for(int j =1; j < rows; j++)
	{
	    dp[j][0] = dp[j-1][0] + grid[j][0];
	}
	for(int i =1; i < rows; i++)
	{
	    for(int j = 1; j < columns; j++)
	    {
		auto better = std::min(dp[i][j-1], dp[i-1][j]);
		dp[i][j] = better + grid[i][j];
	    }
	}
	printMatrix(dp);
	return dp[rows -1][columns-1];
    }
};


int main()
{
    Solution sol;
    auto matrix = std::vector<std::vector<int>>{{1,3,1},{1,5,1}, {4,2,1}};
    auto matrix2 = std::vector<std::vector<int>>{{1,2,3},{4,5,6}};
    std::cout << sol.minPathSum(matrix);
    std::cout << sol.minPathSum(matrix2);
}
