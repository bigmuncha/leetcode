#include <string>
#include <string_view>
class Solution {
public:
    bool isMatch(std::string str, std::string pattern) {

	auto str_view = std::string_view(str);
	auto pattern_view = std::string_view(pattern);
	auto current_char = str_view.begin();
	auto current_pattern = pattern_view.begin();
	while(current_char!= str_view.end())
	{
	    if(current_pattern == pattern_view.end())
	    {
		return true;
	    }
	    if(*current_pattern == *current_char)
	    {
		current_char++;
		current_pattern++;
		continue;
	    }
	    if(*current_pattern == '?')
	    {
		current_pattern++;
		current_char++;
		continue;
	    }
	    if(*current_pattern == '*')
	    {
		auto next_pattern = current_pattern++;
		if(next_pattern)
		{
		    while(current_char)
		    {
			current_char++;
			
		    }
		}
	    }
	    else
	    {
		return false;
	    }
	}
    }
};


bool isMatch(std::string_view str, std::string_view pattern)
{
    if(str.empty() && pattern.empty())
	return true;

    if(pattern.empty())
    {
	return false;
    }

    if(str.empty())
    {
	if(pattern.size() == 1 && pattern.front() == '*')
	    return true;
	return false;
    }


    if(str.front() == pattern.front())
    {
	str.remove_prefix(1);
	pattern.remove_prefix(1);
	return isMatch(str, pattern);
    }
    if(pattern.front() == '?')
    {
	str.remove_prefix(1);
	pattern.remove_prefix(1);
	return isMatch(str, pattern);
    }
    if(pattern.front() == '*')
    {
	pattern.remove_prefix(1);
    }
}
