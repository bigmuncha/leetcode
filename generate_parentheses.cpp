#include <vector>
#include <string>
#include <iostream>
#include <set>
class Solution {
    void createPermutation(std::vector<std::string>& prev, int remain, std::string st)
	{
	    if(remain == 1)
	    {
		st.push_back(')');
	    }
	}
public:
    std::vector<std::string> generateParenthesis(int n) {
	std::set<std::string> holder_prev;
	std::set<std::string> next;
	holder_prev.emplace("()");
	for(int i = 1; i < n; i++)
	{
	    std::cout <<" new vector";
	    for(auto current: holder_prev)
	    {
		// enclose to brackets
		auto embraced = "(" + current + ")";
		next.emplace(embraced);
	    }
	    for(auto current: holder_prev)
	    {
		auto appended = current + "()";
		next.emplace(appended);
	    }
	    for(auto current: holder_prev)
	    {
		auto preppended = "()" + current ;
		next.emplace(preppended);
	    }
	    for(auto a: holder_prev )
	    {
		std::cout <<" ,"<< a;
	    }
	    std::cout <<'\n';
	    holder_prev = next;
	    next.clear();
	}
	std::vector<std::string> ret;
	for(auto a: holder_prev )
	{
	    ret.push_back(a);
	    std::cout <<" ,"<< a;
	}

	std::cout <<'\n';
	return ret;
    }
};



int main()
{
    Solution sol;
    sol.generateParenthesis(3);
}
