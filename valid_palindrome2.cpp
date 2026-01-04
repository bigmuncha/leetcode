#include <string>
#include <iostream>
class Solution {
public:
    bool validPalindrome(std::string s) {

	auto left = 0;
	auto right = s.size() - 1;
	int right_holder = 0;
	int left_holder = 0;
	int can_change = 2;
	for(; left < right;)
	{
	    std::cout <<  s[left] <<" &&  " << s[right] <<'\n';
	    if(s[left] == s[right])
	    {
		++left;
		--right;
	    }
	    else if(can_change)
	    {
		if(can_change == 2)
		{
		    left_holder = left;
		    right_holder = right;
		    ++left;
		    --can_change;
		    std::cout <<"      move left, hold on " << s[left_holder] <<" && " << s[right_holder] <<"\n";
		}
		else
		{
		    left = left_holder;
		    right = right_holder;
		    right--;
		    can_change = 0;
		    std::cout <<"      move right, hold on " << s[left_holder] <<" && " << s[right_holder] <<"\n";
		}
		//first remove one char
	    }
	    else
	    {
		return false;
	    }
	}
	return true;
    }
};

#include <iostream>
int main()
{
    Solution sol;
    std::cout << sol.validPalindrome("lcuppucul");
}
