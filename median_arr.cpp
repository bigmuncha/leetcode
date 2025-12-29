#include <vector>
#include <algorithm>
#include <iostream>
class Solution {
public:
    double findMedianSortedArrays(std::vector<int>&& nums1, std::vector<int>&& nums2) {

	auto first_size = nums1.size();
	auto second_size = nums2.size();
	auto max = first_size+ second_size;
	auto pivot = max / 2;
	bool even = false;
	if(max % 2 == 0) //even
	{
	    even = true;
	}
	int left_index = 0;
	int right_index = 0;
	int prev = 0;
	int current = 0;

	if(nums1.size() && nums2.size())
	{
	     prev = std::min(nums1[0], nums2[0]);
	}
	else if(nums1.size())
	{
	    if(nums1.size() == 1)
		return nums1[0];
	     prev = nums1[0];
	     current = prev;
	     left_index = 1;
	}
	else
	{
	    if(nums2.size() == 1)
		return nums2[0];
	    current = prev;
	     prev = nums2[0];
	     right_index = 1;
	}

	while(true)
	{
	    std::cout << "left index " << left_index <<" right index " << right_index <<'\n';
	    if(even)
	    {
		if(left_index + right_index == pivot + 1)
		{
		    return (double)(prev + current) / 2;
		}
	    }
	    else
	    {
		if(left_index + right_index == pivot + 1)
		{
		    return current;
		}
	    }

	    if(left_index >= nums1.size())
	    {
		std::cout << "no compare just iterate in right arr\n";
		prev = current;
		current = nums2[right_index];
		right_index++;
		std::cout <<"iteration prev: " <<  prev << " curr " << current<< '\n';
		continue;
	    }
	    else if(right_index >= nums2.size())
	    {
		std::cout << "no compare just iterate in left arr\n";
		prev = current;
		current = nums1[left_index];
		left_index++;
		std::cout <<"iteration prev: " <<  prev << " curr " << current<< '\n';
		continue;
	    }
	    std::cout << "compare " << nums1[left_index] << " and " << nums2[right_index] <<'\n';
	    if(nums1[left_index] >= nums2[right_index])
	    {
		prev = current;
		current = nums2[right_index];
		right_index++;
	    }
	    else
	    {
		prev = current;
		current = nums1[left_index];
		left_index++;
	    }
	    std::cout <<"iteration prev: " <<  prev << " curr " << current<< '\n';
	}
    }
};

int main()
{
    Solution sol;
//    auto res = sol.findMedianSortedArrays({1,3,4,5,6,7,8},{2});
    auto res = sol.findMedianSortedArrays({2, 3},{});
    std::cout << "result " << res << '\n';
    return 0;
}
