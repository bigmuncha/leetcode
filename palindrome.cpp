#include <iostream>
class Solution {
public:
    bool isPalindrome(int x) {
	if(x < 0)
	{
	    return false;
	}
	if(x <10)
	    return true;
	int getBase = x;
	unsigned long base = 10000000000;
	while(getBase== x)
	{
	    base/=10;
	    getBase = x % base;
	}
	int dimension = 10;
	int left_rem = x;
	int right_rem = x;
	std::cout << " base "<< base << '\n';
	for(int i = 0; i < base/ dimension; i ++)
	{
	    unsigned right = right_rem % 10;
	    right_rem = right_rem / 10;
	    unsigned left = left_rem / base;
	    left_rem = left_rem % base;
	    std::cout << " dim "<< dimension << " base " << base << " left: " << left <<" right: "<< right<<'\n';
	    if(left != right)
		return false;
	    base /=10;
	}
	return true;
    }
};


int main()
{
    Solution sol;
    std::cout << sol.isPalindrome(1000000001);
}
