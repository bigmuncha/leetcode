#include <vector>

class Solution {
public:
    int uniquePathsWithObstacles(std::vector<std::vector<int>>& obstacleGrid) {
	auto rows = obstacleGrid.size();
	auto collumns = obstacleGrid[0].size();
	//fill first row
	if(obstacleGrid[0][0] == 1)
	    return 0;
	obstacleGrid[0][0] = 1;
	auto filler = 1;
	for(int i =1; i < collumns; i++)
	{
	    if(obstacleGrid[0][i] == 1)
	    {
		filler = 0;
		obstacleGrid[0][i] = filler;
	    }
	    else
	    {
		obstacleGrid[0][i] = filler;
	    }
	}
	filler = 1;
	for(int i =1; i < rows; i++)
	{
	    if(obstacleGrid[i][0] == 1)
	    {
		filler = 0;
		obstacleGrid[i][0] = filler;
	    }
	    else
	    {
		obstacleGrid[i][0] = filler;
	    }
	}


	for(int i =1; i < rows; i++)
	{
	    for(int j = 1; j < collumns; j++)
	    {
		if(obstacleGrid[i][j] == 1)
		{
		    obstacleGrid[i][j] = 0;
		}
		else
		{
		    auto left = obstacleGrid[i-1][j];
		    auto right = obstacleGrid[i][j-1];
		    {
			obstacleGrid[i][j] = left + right;
		    }
		}
	    }
	}
	return obstacleGrid[rows-1][collumns-1];
    }
};
