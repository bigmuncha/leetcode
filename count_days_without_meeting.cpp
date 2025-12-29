#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>

class Solution {
public:
    int countDays(int days, std::vector<std::vector<int>>& meetings) {

	std::vector<std::pair<int,int>> goodArray;
	if(meetings.size() == 1)
	{
	    int counter1 = 0;
	    int firster = meetings[0][0];
	    int laster = meetings[0][1];
	    if(firster != 1)
		counter1+= firster - 1;
	    if(laster != days)
		counter1+= days - laster;
	    return counter1;
	}
	std::sort(meetings.begin(), meetings.end(), [](const std::vector<int>&a, const std::vector<int>&b){
	    return a[0] < b[0];
	});

	auto first =*meetings.begin();
	auto next = *(meetings.begin());
	auto nnext = (meetings.begin());
	auto last = meetings.back();
	bool current_dump = false;
	std::pair<int,int> current = {first[0], first[1]};
	while(true)
	{
	    nnext = nnext + 1;
	    if(nnext == meetings.end())
	    {
		goodArray.push_back(current);
		break;
	    }
	    next = *nnext;
	    if(current.second + 1 >= next[0] && current.second < next[1]) // [1,3] [2,4]
	    {
		current = {current.first, next[1]};// array is conjucted
		current_dump  = false;
	    }
	    else if(current.second > next[0] && current.second >= next[1]) // [1,5] [ 2, 4]
	    {
		current = current;
		current_dump = false;
	    }
	    else if(current.second == next[0] && next[0] == next[1])
	    {
		current = current;
		current_dump = false;
	    }
	    else
	    {
		goodArray.push_back(current);
		current = {next[0], next[1]};
		current_dump = true;
	    }
	}

	auto counter1= 0;
	int firster = goodArray[0].first;
	int laster = goodArray.back().second;
	for(int i = 1; i < goodArray.size(); i++)
	{
	    auto first = goodArray[i -1 ];
	    auto second = goodArray[i];
	    counter1+= second.first - first.second - 1;
	}
	if(firster != 1)
	    counter1+= firster - 1;
	if(laster != days)
	    counter1+= days - laster;
	return counter1;
    }
};


int main()
{
    Solution sol;
    std::vector<std::vector<int>> meet = {{5,7},{1,3},{9,10}};
    std::vector<std::vector<int>> meet2 =    {{11,14},{5,7},{3,10},{14,14},{5,13},{6,8}};
    std::cout << sol.countDays(10, meet);
}
