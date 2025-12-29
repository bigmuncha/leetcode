#include <vector>
#include <iostream>
#include <stack>


class Solution {
public:
    struct pointHolder
    {
	int row;
	int collumn; //in one momen i can place only on 2 diagonals
    };

    auto getLeftHolder( int row, int collumn)
	{
	    return left_diag_holder[getLeftDiagIndex(row, collumn)];
	}
    auto getRightHolder( int row, int collumn)
	{
	    return right_diag_holder[getRightDiagIndex(row, collumn)];
	}

    auto setLeftHolder( int row, int collumn,int val)
	{
	    left_diag_holder[getLeftDiagIndex(row, collumn)] = val;
	}
    auto setRightHolder( int row, int collumn, int val)
	{
	    right_diag_holder[getRightDiagIndex(row, collumn)] = val;
	}

    bool putQueen(int row, int collumn)
	{
	    std::cout << "try " << row << " " << collumn <<'\n';
	    if(row_holder[row] == 0 && collumn_holder[collumn] == 0
	       && getLeftHolder(row,collumn) ==0
	       && getRightHolder(row, collumn) == 0
	       && row < row_holder.size() && collumn < collumn_holder.size())
	    {
		row_holder[row] = 1;
		collumn_holder[collumn] = 1;
		setLeftHolder(row, collumn, 1);
		setRightHolder(row, collumn, 1);
		std::cout << "placed " << row << ' ' << collumn << '\n';
		queens_count++;
		return true;
	    }
	    else
		return false;
	}
    bool removeQueen(int row,int collumn)
	{
	    row_holder[row] = 0;
	    collumn_holder[collumn] = 0;
	    setLeftHolder(row, collumn, 0);
	    setRightHolder(row, collumn, 0);
	    std::cout << "removed " << row << ' ' << collumn << '\n';
	    queens_count--;
	    return true;

	}
    int getLeftDiagIndex(int row, int collum) { return row + collum; }
    int getRightDiagIndex(int row, int collum) { return ( number + row - collum); }

    int solveNQueens(int n) {
	number = n;
	if(n == 1)
	{
	    return 1;
	}
	row_holder = std::vector<int>(n,0);
	collumn_holder= std::vector<int>(n,0);

	left_diag_holder= std::vector<int>((n-1+n), 0);
	right_diag_holder= std::vector<int>((n-1+n + n), 0);


	int j = 0;

	putQueen(0,0);
	queen_stack.push({0,0});
	j = 1;
	int i = 0;
	while(true)
	{
	    if(i == n)
	    {
		if(j == 0)
		{
		    std::cout << " all possible solutions processed\n";

		    return solutions_;
		}
		auto [row, collumn] = queen_stack.top();
		queen_stack.pop();
		removeQueen(row, collumn);
		i = row + 1;
		j--;
	    }
	    if(putQueen(i, j))
	    {
		queen_stack.push({i, j});
		j++;
		i = 0;
		if(queens_count == n)
		{
		    std::cout << "success\n";
		    solutions_++;
		    auto [row, collumn] = queen_stack.top();
		    queen_stack.pop();
		    removeQueen(row, collumn);
		    i = row + 1;
		    j--;
		}
	    }
	    else
	    {
		if(i == n-1)
		{
		    auto [row, collumn] = queen_stack.top();
		    queen_stack.pop();
		    removeQueen(row, collumn);
		    i = row + 1;
		    j--;
		}
		else
		{
		    i++;
		}
	    }
	}
    }
    std::vector<std::stack<pointHolder>> result_vector;
    std::stack<pointHolder> queen_stack;
    std::vector<int> row_holder;
    std::vector<int> collumn_holder;
    std::vector<int> left_diag_holder;
    std::vector<int> right_diag_holder;
    int queens_count = 0;
    int solutions_ = 0;
    int number  = 0;
};


int main()
{
    Solution sol;
   auto resul =  sol.solveNQueens(4);
   for(auto& res:resul)
   {
       std::cout << "[\n";
       for(auto& str: res)
       {
	   std::cout << str <<",\n";
       }
       std::cout << "\n], ";
   }
   std::cout << '\n';
}

