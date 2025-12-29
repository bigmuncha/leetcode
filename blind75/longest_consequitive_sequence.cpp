#include <vector>
#include <list>
/* template <typename T,class container = std::vector<T>, class comparator= std::less<typename container::value_type>> */
/* class MyHeap */
/* { */
/*     MyHeap() = default; */
/*     ~MyHeap() = default; */

/*     using container_type = container; */
/*     using value_type = container::value_type; */
/*     using size_type = container::size_type; */
/*     using reference = container::reference; */
/*     using const_reference = container::const_reference; */

/*     container c; */
/*     [[no_unique_address]] comparator comp; */

/*     T top() */
/* 	{ */
/* 	    return c.front(); */
/* 	} */
/*     bool empty() */
/* 	{ */
/* 	    return c.empty(); */
/* 	} */
/*     size_type size() */
/* 	{ */
/* 	    return c.size(); */
/* 	} */
/*     void push(const value_type& value) */
/* 	{ */
	    
/* 	} */
/* private: */
/*     size_type getLeftChildIndex(size_type my_index) */
/* 	{ */
	    
/* 	} */
/*     size_type getRightChildIndex(size_type my_index) */
/* 	{ */
	    
/* 	} */
/*     size_type getParentIndex(size_type my_index) */
/* 	{ */
	    
/* 	} */
/* }; */
#include <iostream>
#include <queue>
class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
	if(nums.size() <=1)
	{
	    return nums.size();
	}
	std::remove_reference<decltype(nums)> num;
	using value_type = std::remove_reference_t<decltype(nums)>::value_type;
	std::priority_queue<value_type, std::vector<value_type>, std::greater<value_type>> que;

	for(auto a: nums)
	{
	    que.push(a);
	}

	auto first = que.top();
	std::cout << " " << first;
	que.pop();
	unsigned long long accum = 1;

	unsigned long long max = 0;
	while(!que.empty())
	{

	    auto current = que.top();
	    std::cout << " " << current;
	    if(current == first)
	    {

	    }
	    else if(current == first +1)
	    {
		accum++;
	    }
	    else
	    {
		if(accum > max)
		{
		    max = accum;
		}
		accum = 1;
	    }
	    first = current;
	    que.pop();
	}
	if(accum > max)
	{
	    return accum;
	}
	else
	    return max;
    }
};


int main()
{
    std::vector<int> v{9,1,4,7,3,-1,0,5,8,-1,6};
    Solution sol;
    std::cout <<" " << sol.longestConsecutive(v);
}
