#include <iostream>
#include <vector>
#include <algorithm>

void printMatrix(std::vector<std::vector<int>>& mat)
{
    std::cout <<  '\n';
    for(auto &a: mat)
    {
	for(auto b:a)
	{
	    std::cout <<" " << b;
	}
	std::cout <<  '\n';
    }

}
class Solution {
public:
    std::vector<std::vector<int>> sortMatrix(std::vector<std::vector<int>>& grid) {
	std::vector<int> sort_vector(grid.size(), 0);
	auto dimension = grid.size();
	printMatrix(grid);
	//dont use right corner;
	std::cout <<'\n';
	int row;
	int column;
	//from left bottom to diagonal
	{
	    row = dimension - 1;
	    column = 0;
	    int arr_size = 1;
	    for(int i =0; i < dimension; i++)
	    {

		int index = 0;
		int prev_row = row;
		std::cout <<'\n';
		do
		{
		    sort_vector[index] = grid[row][column];
		    std::cout <<" emplace " << sort_vector[index];
		    row +=1;
		    column+=1;
		    index++;
		}while(index < arr_size);
		std::sort(sort_vector.begin(), sort_vector.begin() + arr_size, std::greater<int>());
		row = prev_row;
		column = 0;
		std::cout <<'\n';
		for(int j =0; j < arr_size; j++)
		{
		    grid[row][column] = sort_vector[j];
		    row+=1;
		    column+=1;
		    std::cout << " set " << sort_vector[j];
		}
		// switch diag;
		row = prev_row - 1;
		column = 0;
		arr_size++;
	    }
	}
	//from diag to right top
	{
	    row = 0;
	    column = 1;
	    int arr_size = dimension - 1;
	    for(int i =0; i < dimension - 1; i++)
	    {
		int index = 0;
		int prev_column = column;
		do
		{
		    sort_vector[index] = grid[row][column];
		    row+=1;
		    column+=1;
		    index++;
		}while(index < arr_size);
		std::sort(sort_vector.begin(), sort_vector.begin() + arr_size, std::less<int>());
		row = 0;
		column = prev_column;
		for(int j =0; j < arr_size; j++)
		{
		    grid[row][column] = sort_vector[j];
		    row+=1;
		    column+=1;
		}
		row = 0;
		column = prev_column + 1;
		arr_size--;
	    }
	}
	printMatrix(grid);
	return grid;
    }
};


int main()
{
    std::vector<std::vector<int>> vc {{1,7,3},{9,8,2},{4,5,6}};
    std::vector<std::vector<int>> vc2 {{0,1},{1,2}};
    std::vector<std::vector<int>> vc3 {{2,3,-3,-4},{3,2,3,-2},{3,2,3,3},{-3,5,-2,1}};
    Solution sol;
    sol.sortMatrix(vc);
    sol.sortMatrix(vc2);
    sol.sortMatrix(vc3);
}
