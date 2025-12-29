#include <vector>
class Solution {
public:
    std::vector<std::vector<int>> generate(int numRows) {
	std::vector<std::vector<int>> vect(numRows);
	for(int i =0;i < numRows; i++)
	{
	    vect[i] = (std::vector<int>(i+1,1));
	}
	for(int i = 2; i < numRows; i++)
	{
	    for(int j =1; j < vect[i].size() - 1; j++)
	    {
		    vect[i][j] = vect[i-1][j-1] + vect[i-1][j];
	    }
	}
	return vect;
    }
};
#include <iostream>
void printMatrix(std::vector<std::vector<int>> &mat)
{
    std::cout <<"\n";
    for(auto& a: mat)
    {
	for(auto b:a)
	{
	    std::cout <<" " << b;
	}
	std::cout <<"\n";
    }
}

int main()
{
    Solution sol;
    auto vect = sol.generate(5);
    printMatrix(vect);
}
