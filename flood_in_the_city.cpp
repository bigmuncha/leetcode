#include <vector>
#include <queue>
#include <iostream>
#include <unordered_map>
#include <set>
class Solution {
public:
    std::vector<int> avoidFlood(std::vector<int>& rains) {
	std::vector<int> answ (rains.size(), 0);
	std::unordered_map<int, int> lake_holder;
	std::set<int> available_day;
	for(auto a: rains)
	{
	    std::cout << " " << a;
	}
	for(int i =0; i < rains.size(); i++)
	{
	    if(rains[i] == 0)
	    {
		answ[i] = 1;
		available_day.emplace(i);
	    }
	    else
	    {
		answ[i] = -1;
		auto it = lake_holder.find(rains[i]);
		if(it != lake_holder.end())
		{
		    auto day_index = it->second;
		    auto day_to_dry = available_day.lower_bound(day_index);
		    if(day_to_dry == available_day.end())
		    {
			return {};
		    }
		    else
		    {
			std::cout <<"\n dry lake "<< it->first << " in day " << *day_to_dry;
			answ[*day_to_dry] = it->first;
			available_day.erase(day_to_dry);
		    }
		    it->second = i;
		}
		else
		{
		    lake_holder[rains[i]] = i;
		}
	    }
	}

        return answ;
    }
};


int main()
{
    Solution sol;
    std::vector<int> vec = {69, 0,0,0,69};
    auto res = sol.avoidFlood(vec);
    std::cout << '\n';
    for(int i =0; i< res.size(); i++)
    {
	std::cout << " " << res[i];
    }
        std::cout << '\n';
}
