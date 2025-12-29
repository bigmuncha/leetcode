#include <iostream>





class Solution {
public:
    int reverse(int x) {
        #define INT_MIN -2147483648
	if(INT_MIN == x)
	    return 0;
	bool isNeg = false;
	 if(x < 10 && x > -10)
	    return x;
	if(x == 0)
	    return 0;
	const unsigned long long base = (x > 0)? x: -x;
	std::cout << " value is " << x << '\n';
	if(x < 0)
	{
	    std::cout << "is neg";
	    isNeg = true;
	}
	std::cout << " work with " << base << '\n';

	unsigned int maxik = 0xffffffff;
	unsigned long long currentDec = 1;
	unsigned long long maxTo = 1;
	unsigned long long newVal;
	do
	{
	    maxTo*=10;
	    currentDec = maxTo;
	}while((newVal = (base % static_cast<unsigned long long>(currentDec*10))) != base);

	auto StartFrom = currentDec;
	std::cout << " start from " << StartFrom << '\n';
	currentDec = 10;
	unsigned long long result = 0;
	bool startSkip = false;
	unsigned long long workVal = base;
	while(StartFrom > 0)
	{
	    newVal = (workVal % currentDec);
	    if(newVal != 0 && startSkip == false)
	    {
		std::cout << " start calc\n";
		startSkip = true;
	    }

	    if(startSkip == true)
	    {
		result+= static_cast<unsigned long long>(StartFrom * newVal);
	    }
	    StartFrom/=10;
	    workVal = workVal / 10;
	    std::cout << " " << result;
	    std::cout << " work with" << workVal << '\n';
	}
	if(result > maxik)
	    return 0;

        if(result & unsigned(1 << 31))
	    return 0;
	return (isNeg)? -result: result;
    }
};

int main()
{
    Solution sol;
    std::cout << sol.reverse(1563847412);
}
