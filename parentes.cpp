#include <string>
#include <vector>
#include <stack>
#include <iostream>
class Solution {
public:
    int longestValidParentheses(std::string s) {

	std::stack<int> holder;
	std::vector<int> previous(s.size(), 0);
	std::pair<int,int> prev_para;
	int start = 0;
	for(start =0; start < s.size();start++)
	{
	    if(s[start] == '(')
		break;
	}

	int current_size = 0;
	for(int i =start; i < s.length(); i++)
	{
	    if(s[i] == '(')
		holder.push(i);
	    else if(!holder.empty())
	    {
		auto prev_index = holder.top();
		holder.pop();
	        previous[prev_index] = 1;
		previous[i] = 1;
	    }
	    else
	    {
	    }
	}
	int max = 0;
	int current = 0;
	for(auto a : previous)
	{
	    if(a == 1)
	    {
		current++;
	    }
	    else
	    {
		if(current > max)
		    max = current;
		current = 0;
	    }
	    std::cout << a <<" ";
	}
	std::cout <<'\n';
	if(max < current)
	    return current;
	return max;
    }
};


int main()
{
    Solution sol;
    std::cout << sol.longestValidParentheses("(()");
}
