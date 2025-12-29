class Solution {
public:
    int climbStairs(int n) {
	int prev = 0;
	int prev_prev = 0;
	if(n == 1)
	{
	    return 1;
	}
	if (n ==2)
	    return 2;
	if(n == 3)
	    return 3;
	prev = 3;
	prev_prev = 2;
	for(int i = 4; i < n; i++)
	{
	    auto tmp_2prev = prev_prev;
	    prev_prev = prev;
	    prev = tmp_2prev + prev;
	}
	return prev + prev_prev;
    }
};
