#include <vector>
#include <iostream>

class Solution {
    void printMatrix(std::vector<std::vector<int>>& matrix)
	{
	    for(int j =0; j < matrix.size(); j++)
	    {
		for(int i =0; i < matrix[0].size(); i++)
		{
		    std::cout << matrix[j][i] << " ";
		}
		std::cout <<'\n';
	}
	}
public:

    int minPathCost(std::vector<std::vector<int>>& grid, std::vector<std::vector<int>>& moveCost) {

	static constexpr int badSize = 0xffffff;
	auto rows_num = grid.size();
	auto column_num = grid[0].size();

	auto nextDp = std::vector<int>(column_num, badSize);
	auto minInt = badSize;
	auto currentDp = std::vector<int>(column_num, badSize);
	for(int i =0; i < rows_num - 1; i++)
	{
	    minInt = badSize;
	    for(int j = 0; j < column_num; j++)
	    {
		if(i == 0)
		{
		    currentDp[j] = grid[0][j];
		}
		auto moveVector = moveCost[grid[i][j]];
		auto next_cell = i+1;
		std::cout << "work with " << grid[i][j] << " next row is " << next_cell;
		for(int k = 0; k < moveVector.size(); k++)
		{
		    if(next_cell >= rows_num)
			continue;
		    auto new_val = currentDp[j] + grid[next_cell][k] + moveVector[k];
		    std::cout << " try move to  " << grid[next_cell][k] << " cost is " << moveVector[k];

		    if(nextDp[k] == badSize)
		    {
			minInt = std::min(minInt, new_val);
			nextDp[k] = new_val;
		    }
		    else
		    {
			auto min = std::min(nextDp[k],new_val);
			nextDp[k] = min;
			minInt = std::min(minInt, min);
		    }
		}
		std::cout << '\n';
	    }
	    std::swap(currentDp, nextDp);
	    std::fill(nextDp.begin(), nextDp.end(), badSize);

	}
	return minInt;
    }
};


int main()
{
    {
	std::vector<std::vector<int>> grid = {{5,3},{4,0},{2,1}};
	std::vector<std::vector<int>> move_cost = {{9,8},{1,5},{10,12}, {18,6}, {2,4}, {14,3}};
	Solution sol;
	std::cout <<"result |" << sol.minPathCost(grid, move_cost) << " |\n" ;
    }
    {
	std::vector<std::vector<int>> grid = {{5,1,2},{4,0,3}};
	std::vector<std::vector<int>> move_cost = {{12,10,15},{20,23,8},{21,7,1}, {8,1,13}, {9,10,25}, {5,3,2}};
	Solution sol;
	std::cout <<"result |" << sol.minPathCost(grid, move_cost)<<"|\n" ;
    }

}
