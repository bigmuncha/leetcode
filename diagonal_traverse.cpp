#include <vector>
#include <iostream>
class Solution {
public:
    std::vector<int> findDiagonalOrder(std::vector<std::vector<int>>& mat) {

	const int max_row = mat.size() - 1;
	const int max_column = mat[0].size() - 1;

	std::vector<int> result(max_column * max_row, 0);

	bool goUp = true;
	int row = 0; int column = 0;

	for(int i =0; i < result.size();i++)
	{
	    if(goUp)
	    {

		result[i] = mat[row][column];
		if(row == 0) // change direction
		{
		    if(column != max_column)
		    {
			column = column + 1;
		    }
		    else // for right top corner
		    {
			row = row + 1;
		    }
		    goUp = false;
		}
		else if(column == max_column) // change direction
		{
		    row = row + 1;
		    goUp = false;
		}
		else // i just on some diag
		{
		    row = row - 1;
		    column = column + 1;
		}
	    }
	    else
	    {

		result[i] = mat[row][column];
		if(column == 0) //change direction
		{
		    if(row != max_row)
		    {
			row = row + 1;
		    }
		    else // for left bottom corner
		    {
			column = column + 1;
		    }
		    goUp = true;
		}
		else if(row == max_row) //change direction
		{
		    column = column + 1;
		    goUp = true;
		}
		else // just on some diag, shift indexes
		{
		    row = row + 1;
		    column = column - 1;
		}
	    }
	}
	return result;
    }
};


int main()
{
    std::vector<std::vector<int>> matrixt = {{2,3}};
    Solution sol;
    std::vector<std::vector<int>> matrixt2 = {{4,5},{7,8}};
    std::vector<std::vector<int>> matrixt3 = {{4}};
    std::vector<std::vector<int>> matrixt5 = {{1,2,3,5},{4,5,6,5},{7,8,9,5},{1,3,4,5}};
    sol.findDiagonalOrder(matrixt);
//    sol.findDiagonalOrder(matrixt2);
    //  sol.findDiagonalOrder(matrixt3);
    // sol.findDiagonalOrder(matrixt5);
}
