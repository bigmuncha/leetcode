#include <iostream>
#include <string>
#include <unordered_map>
#include <deque>
#include <vector>

class fake_map
{
public:
    fake_map() = delete;
    fake_map(int size)
	:holder(size)
	{}
    bool contains (int index)
    {
	return holder[index] != 0;
    }
    int size()
	{
	    return size_;
	}
    bool emplace (int index, int data)
    {
	size_++;
	return holder[index] = data;
    }
    short& operator[](size_t index)
	{
	    return holder[index];
	}
    bool erase (int index)
    {
	size_--;
	return holder[index] = 0;
    }
    int size_ = 0;
    std::vector<short> holder;
};

#include <unordered_map>

void printArray(const std::vector<int>& nums, int left_index, int right_index)
{
    std::cout <<" check subset: ";
    for(int i =left_index; i< right_index; i++)
    {
	std::cout <<' ' << nums[i];
    }
    std::cout <<'|';
}

template <typename T>
int count_to_right(int left, int right,const std::vector<int>& nums, int k, T map_holder)
{
    //printArray(nums, left,right);
    if(left == right)
	return 0 ;
    if( right - left +1 == k)
    {
	return 1;
    }
    else
    {
	int counter = 0;
	while(right - left +1 != k)
	{
	    if(--map_holder[nums[left]] == 0)
	    {
		map_holder.erase(nums[left]);
	    }
	    if(map_holder.size() == k)
	    {
		counter++;
	    }
	    left++;
	}
	return counter;
    }
}
#include <algorithm>
class Solution {
public:
    int subarraysWithKDistinct(const std::vector<int>& nums, const int k) {
	auto max = std::max_element(nums.begin(), nums.end());
	auto min = std::min_element(nums.begin(), nums.end());
	std::cout << "MAXIM: " << *max <<" MINIM" << *min;
        fake_map map_to_int(nums.size() + 1);

	int res_val = 0;
	int left_index = 0;
	int right_index = 0;
	for(int i =0; i < nums.size();)
	{
	    bool need_inc=0;
	    //std::cout << "     curent symbol is " << nums[i] <<" mapsize:" << map_to_int.size() <<" " ;
	    if(map_to_int.contains(nums[i]))
	    {
		//std::cout <<" in contains|";
		right_index++;
		map_to_int[nums[i]]++;
		need_inc = true;
	    }
	    else if(map_to_int.size() < k)
	    {
		//std::cout <<" append map|";
		right_index++;
		map_to_int.emplace(nums[i], 1);
		need_inc = true;
	    }
	    else
	    {
		//std::cout <<" shift left index";
		if(--map_to_int[nums[left_index]] == 0)
		{
		    map_to_int.erase(nums[left_index]);
		}
		left_index++;
		goto CONTINUE;
	    }

	    if(map_to_int.size() == k)
	    {
		res_val++;
		if(right_index - left_index != 1)
		{
		    auto count = count_to_right(left_index, right_index, nums, k, map_to_int);
		    //std::cout <<" count subranges is " << count <<'|';
		    res_val+=count;
		}
		//std::cout <<" to subranges " << res_val <<'|';
	    }

	    if(need_inc)
		i++;
	CONTINUE:
	    //std::cout <<'\n';
	    continue;
	}
	return res_val;
    }
};


int main()
{
    auto vect =  std::vector<std::pair<std::vector<int>, int>>
	{
	    {{1,2,1,2,3},2},
	    {{ 1,2,1,3,4},3},
	};

    Solution sol;
    for(auto &&[v,k]: vect)
    {
	std::cout <<"NEW TESTCASE !!!!!\n";
	auto res = sol.subarraysWithKDistinct(v,k);
	std::cout <<" result is "<< res <<"\n";
    }
}



int f(int a, int b)
{
    auto res = a - b;
    auto val = 0x00000001;
    return res & val;
}
