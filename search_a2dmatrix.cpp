#include <iostream>
#include <vector>
#include <format>
class Solution {
    bool isPresent(std::vector<std::vector<int>>& matrix, int target, int row, int collumn,  int m, int n)
	{
	    std::cout <<std::format(" print matrix row {}! column {}! m {}! n {}!\n", row,collumn, m, n);
	    if(row >= matrix.size() || collumn >= matrix[0].size())
	    {
		return false;
	    }

	    for(int i = row; i < row + m; i++)
	    {
		for(int j = collumn; j < collumn+ n; j++)
		{
		    std::cout << matrix[i][j] << ' ';
		}
		std::cout <<"\n";
	    }
	    if(m <= 0 || n <= 0)
	    {
		return false;
	    }

	    auto diffRow = m /2;
	    auto midRow = row + diffRow;
	    if(!(m & 0x1))
	    {
		midRow -=1;
	    }
	    auto diffColumn = n /2;
	    auto midCollumn = collumn + diffColumn;
	    if(!(n & 0x1))
	    {
		midCollumn -=1;
	    }

	    std::cout << "midEl " << matrix[midRow][midCollumn] << '\n';
	    if(matrix[midRow][midCollumn] == target)
		return true;
	    if(matrix[midRow][midCollumn] > target)
	    {
		//use left upper
		if(diffRow == 0)
		    diffRow = 1;
		else if(diffColumn == 0)
		    diffColumn = 1;
		return isPresent(matrix, target, row, collumn, diffRow, diffColumn) ||
		    isPresent(matrix, target,row, midCollumn, diffRow, diffColumn) ||
		    isPresent(matrix, target, midRow, collumn, diffRow, diffColumn);
	    }
	    else
	    {
		return isPresent(matrix, target, row,         midCollumn + 1,   m - diffRow, diffColumn) ||
		       isPresent(matrix, target, midRow + 1,  collumn,          diffRow, n);
		//use all around
	    }
	    return false;
	}
public:
    bool searchMatrix(std::vector<std::vector<int>>& matrix, int target) {
	return isPresent(matrix, target, 0, 0, matrix.size(), matrix.begin()->size());
    }
};


int main()
{
    std::vector<std::vector<int>> matrix = {
	{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20},{21,22,23,24,25}
    };
    std::vector<std::vector<int>> mat2 = { {1,3,5}};
    std::vector<std::vector<int>> mat3 = { {1},{3},{5}};
    Solution sol;
    std::cout << sol.searchMatrix(matrix, 5) <<" \n";
    std::cout << sol.searchMatrix(mat2, 1) <<" \n";
    std::cout << sol.searchMatrix(mat3, 1) <<" \n";
}
