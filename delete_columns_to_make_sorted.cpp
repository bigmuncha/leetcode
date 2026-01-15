#include <string>
#include <vector>
#include <algorithm>
#include <iostream>

class Solution {

    int getBadIndex(std::string& left, std::string& right)
	{
	    for(int i =0; i < left.size();i++)
	    {
		if(left[i] == right[i])
		{
		    continue;
		}
		if(left[i] > right[i])
		{
		    return i;
		}
		else
		{
		    return -1;
		}
	    }
        return -1;
	}
public:
    int minDeletionSize(std::vector<std::string>& strs) {
        auto res = 0;
	auto strSize = strs[0].size();
	for(int i =0; i < strs.size() - 1; i++)
	{
	    while(!std::lexicographical_compare(strs[i].begin(),strs[i].end(), strs[i+1].begin(), strs[i+1].end())
		&& strSize > res)
	    {
		auto index = getBadIndex(strs[i], strs[i+1]);
		if(index == -1)
		    break;
		std::cout <<" index " << index <<" " <<  strs[i] << " " << strs[i+1]<<"\n";
		std::for_each(strs.begin(), strs.end(), [index](std::string& str){
		    str.erase(index, 1);
		});
		i = 0;
		res++;
	    }
	}
    return res;
    }
};


int main()
{
    std::vector<std::string> ret = {"vdy","vei","zvc","zld"};
    Solution sol;
    std::cout << sol.minDeletionSize(ret);
}
