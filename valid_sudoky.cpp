#include <iostream>
#include <vector>
#include <array>
class Solution {
public:
    bool isValidSudoku(std::vector<std::vector<char>>& board) {
	static constexpr auto dimention = 9;
	auto square_dim = 3;
	std::vector<std::vector<bool>> rowHolder(dimention, std::vector<bool>(dimention, 0)) ;
	std::vector<std::vector<bool>> columnHolder(dimention, std::vector<bool>(dimention,0)) ;
	int row = 0;
	int column = 0;
	int start_row = row;
	int start_column = column;
	std::array<bool, 9> square_holder{};
	while(row < dimention)
	{
	    square_holder.fill(false);
	    for(int i = start_row; i < square_dim + start_row; i++)
	    {
		for(int j =start_column ; j < square_dim + start_column; j++)
		{
		    int current_column = j + start_column;
		    if(board[i][j] != '.')
		    {
			std::cout << "index [" << i <<"][" <<j <<"] " << board[i][j] <<'\n';
			auto square_index = board[i][j] - 48 - 1;
			if(square_holder[square_index] == true)
			{
			    std::cout <<" return \n";
			    return false;
			}
			else
			{
			    square_holder[square_index] = true;
			}
			if(rowHolder[i][square_index] == true)
			{
			    std::cout <<" return \n";
			    return false;
			}
			else
			{
			    rowHolder[i][square_index] = true;
			}
			if(columnHolder[j][square_index] == true)
			{
			    std::cout <<" return \n";
			    return false;
			}
			else
			{
			    columnHolder[j][square_index] = true;
			}
		    }
		}
	    }
	    std::cout <<" change square " << row << " " << column <<'\n';
	    if(column == dimention - square_dim)
	    {
		row +=square_dim;
		column = 0;
	    }
	    else
	    {
		column+=square_dim;
	    }
	    start_row = row;
	    start_column = column;
	}
	return true;
    }
};


int main()
{
    Solution sol;
    std::vector<std::vector<char>> sudoku =
	{{'5','3','.','.','7','.','.','.','.'}
	,{'6','.','.','1','9','5','.','.','.'}
	,{'.','9','8','.','.','.','.','6','.'}
	,{'8','.','.','.','6','.','.','.','3'}
	,{'4','.','.','8','.','3','.','.','1'}
	,{'7','.','.','.','2','.','.','.','6'}
	,{'.','6','.','.','.','.','2','8','.'}
	,{'.','.','.','4','1','9','.','.','5'}
	,{'.','.','.','.','8','.','.','7','9'}};
    return sol.isValidSudoku(sudoku);

}
