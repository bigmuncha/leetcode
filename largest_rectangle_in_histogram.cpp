#include <vector>
#include <iostream>
#include <algorithm>
#include <stack>
class Solution {
public:

    int processStack(std::stack<int>& stack, int pivot)
	{
	    if(stack.empty())
		return 0;
	    std::cout <<"process stack with " << stack.size() << " elements\n";
            int i = 1;
	    auto current = stack.top();
	    stack.pop();
	    auto current_max = current;
	    while(!stack.empty() && stack.top() > pivot)
	    {
		current = stack.top();
		i++;
		if(current * i > current_max)
		    current_max = current * i;
		stack.pop();
	    }
	    if(pivot == 0)
	    {
		return current_max; // free stack
	    }
	    int head = pivot;
	    for(int j = i + 1; j > 0;j--)
	    {
		std::cout <<"push filler on stack " << head << '\n';
		stack.push(head);
	    }
	    return current_max;
	}

    int processStackLast(std::stack<int>& stack)
	{
	    if(stack.empty())
		return 0;
	    std::cout <<"process stack with " << stack.size() << "elements\n";
            int i = 1;
	    auto current = stack.top();
	    stack.pop();
	    auto current_max = current;
	    while(!stack.empty())
	    {
		current = stack.top();
		i++;
		if(current * i > current_max)
		    current_max = current * i;
		stack.pop();

	    }
	    return current_max;
	}

    int largestRectangleArea(std::vector<int>&& heights) {

	int maxSize = 0;
	std::stack<int> stack;

	stack.push(heights[0]);
	for(int i=1; i < heights.size(); i++)
	{

	    if(stack.empty() || stack.top() <= heights[i])
	    {
		std::cout << "push height on stack " << heights[i] << '\n';
		stack.push(heights[i]);
	    }
	    else
	    {
		auto current_max = processStack(stack, heights[i]);
		if(current_max > maxSize)
		{
		    std::cout << "change max " << current_max << " on height " << heights[i] << '\n';
		    maxSize = current_max;
		}
	    }
	}

	auto current_max = processStackLast(stack);
	if(current_max > maxSize)
	    maxSize = current_max;

	return maxSize;
    }
};


int main()
{
    Solution sol;
    //std::cout << sol.largestRectangleArea({1,1});
    std::cout << sol.largestRectangleArea({4,2,3});
}
