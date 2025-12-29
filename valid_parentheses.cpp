#include <string>
#include <stack>
class Solution {
public:
    bool isValid(std::string s) {

	std::stack<char> holder;
	char prev = 0;
        for(int i =0; i< s.size();i++)
	{
	    if(s[i] == '{' || s[i] == '[' || s[i] == '(')
		holder.push(s[i]);
	    else
	    {
		if(holder.empty())
		    return false;
		auto prev_char = holder.top();
		holder.pop();
		if(s[i] == '}' && prev_char == '{')
		    continue;
		if(s[i] == ']' && prev_char == '[')
		    continue;
		if(s[i] == ')' && prev_char == '(')
		    continue;
		return false;
	    }
	}
	if(!holder.empty())
	    return false;
	return true;
    }
};
