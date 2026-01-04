#include <iostream>
class Solution {
public:
    bool isPalindrome(std::string s) {

	if(s.size() == 1 && s.size() == 0)
	{
	    return true;
	}
	int read_index = 0;
	size_t write_index = 0;
	auto len = s.length();
	auto ascii_diff = 97 - 65;
	for(read_index =0; read_index < len; read_index++)
	{
	    char current = s[read_index];
	    if(current >=65 && current <=90)
	    {
		current = current + ascii_diff;
		s[write_index++] = current;
	    }
	    else if(current >=97 && current <=122)
	    {
		s[write_index++] = current;
	    }
	    else if(current >=48 && current<=57)
	    {
		s[write_index++] = current;
	    }
	    else
	    {
		continue;
	    }
	}
	std::string_view sv = {s.c_str(), write_index};
	if(sv.empty())
	    return true;
	std::cout << sv  << " read" << read_index <<" write " << write_index << '\n';

	for(int i =0, j = write_index - 1; i != write_index / 2; i++, j--)
	{
	    std::cout << s[i] << " && " << s[j] <<'\n';
	    if(s[i] != s[j])
		return false;
	}
	return true;
    }
};

int main()
{
    Solution sol;
    std::cout << sol.isPalindrome("rr");
}
