#include <string>

class Solution {
public:
    std::string makeFancyString(std::string s) {
	int read_index= 0;
	int write_index = 0;
	static constexpr int fancy_size = 3;
	unsigned int inc =1;
	char prevChar = 0;
	for(read_index = 0; read_index< s.size(); read_index++)
	{
	    auto current_char = s[read_index];
	    if(prevChar == current_char)
	    {
		inc++;
		if(inc >=fancy_size)
		{

		}
		else
		{
		    s[write_index++] = current_char;
		}
	    }
	    else
	    {
		prevChar = current_char;
		s[write_index++] = current_char;
		inc = 1;
	    }
	}
	s.resize(write_index);
	return s;
    }
};

#include <iostream>
int main()
{
    Solution sol;
    std::cout << sol.makeFancyString("leeetcode");
}
