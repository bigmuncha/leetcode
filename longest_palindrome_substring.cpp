#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
    std::string longestPalindrome(std::string s) {

	std::cout << "string is "<< s <<'\n';
	std::vector<std::vector<bool>> holder(s.size(),std::vector<bool>(s.size(),0));
	auto print_holder = [](std::vector<std::vector<bool>>& holder)
	    {
		for(auto &a:holder)
		{
		    std::cout <<'\n';
		    for(auto b:a)
		    {
			std::cout << " " << b;
		    }
		}
		std::cout <<'\n';
	    };
	std::pair<int, int> sv;
	for(int i =0; i < s.size(); i++)
	{
	    holder[i][i] = true;
	    sv = {i, 1};
	}

	for(int i =1; i < s.size(); i++)
	{
	    if(s[i] == s[i-1])
	    {
		holder[i-1][i] = true;
		holder[i][i-1] = true;
		sv = {i -1, 2};
	    }
	}
	print_holder(holder);
	for(size_t delta = 2; delta < s.size(); delta++)
	{
	    std::cout << " loop " << delta <<'\n';
	    for(int i = 0; i + delta <s.size(); i++ )
	    {
		auto left = i;
		auto right = i+delta;
		if(left == right)
		{
		    continue;
		}
		std::cout << " check " << left <<" "<< right <<'\n';
		if(s[left] == s[right] && holder[left+1][right-1])
		{
		    std::cout << "set pali " << "left: " << left << " right: " << right;
		    holder[left][right] = true;
		    holder[right][left] = true;
		    auto str_size = right - left + 1;
		    if(str_size > sv.second)
		    {

			sv = {left, str_size};
			std::cout <<" new sv " << sv.second << " " << std::string_view(s.data() + left, str_size);
		    }
		    std::cout <<'\n';
		}
	    }
	}
	print_holder(holder);
	return std::string(std::string_view(s.data() + sv.first, sv.second));
    }
};

class Solution2
{
    std::pair<int, size_t> expand_pali(const std::string& s, int i)
	{
	    int diff = 1;
	    auto left = 0;
	    auto right = 0;
	    std::cout <<" check for " << s[i] << '\n';
	    do
	    {
		if(s[i-diff] == s[i+ diff])
		{
		    left = i - diff;
		    right = i+ diff;
		    std::cout << "    increment pali left " << i- diff << " right "<< i + diff <<'\n';
		    diff++;
		}
		else
		{
		    break;
		}
	    }while(i - diff >= 0 && i+diff < s.size());
	    return {left , right};
	}

    std::pair<int, size_t> expand_pali2(const std::string& s, int i, int j)
	{
	    int diff = 0;
	    auto left = 0;
	    auto right = 0;
	    std::cout <<" check for " << s[i]  <<" " <<s[j]<< '\n';
	    do
	    {
		if(s[i-diff] == s[j+ diff])
		{
		    left = i - diff;
		    right = j + diff;
		    std::cout << "    increment pali left " << i- diff << " right "<< j + diff <<'\n';
		    diff++;
		}
		else
		{
		    break;
		}
	    }while(i - diff >= 0 && j+diff < s.size());

	    if(diff == 0)
		return {0,0};
	    if(diff == 1)
	    {
		return {i,j};
	    }
	    return {left, right};
	}
public:
    std::string longestPalindrome(std::string s) {
	std::string_view sv;
	int left_index = 0;
	int right_index = 0;
	std::pair<size_t,size_t> better{};
	auto pair_diff =[](std::pair<int,int> para)
	    {
		return para.second - para.first;
	    };
	//count for aba
	for(int i =1;i < s.size() ;i++)
	{
	    auto new_para = expand_pali(s, i);
	    if(pair_diff(better) < pair_diff(new_para))
	    {
		std::cout << "new better "<< new_para.first <<" " << new_para.second << '\n';
		better = new_para;
	    }
	}
	//count for bb
	{
	    for(int i =0;i < s.size()-1; i++)
	    {
		auto new_para = expand_pali2(s, i,i+1);
		if(pair_diff(better) < pair_diff(new_para))
		{
		    std::cout << "new better "<< new_para.first <<" " << new_para.second << '\n';
		    better = new_para;
		}
	    }
	}
	int first = better.first;
	size_t size = better.second - first + 1;
	std::cout << " first "<< first <<" size "<< size <<"\n ";
	return std::string(std::string_view{s.data() + first, size});
    }
};

int main()
{
    auto s = "cbbddbdd";
    Solution2 sol;
    std::cout << sol.longestPalindrome(s) <<'\n';
}
