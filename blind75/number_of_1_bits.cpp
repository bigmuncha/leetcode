class Solution {
public:
    int hammingWeight(int n) {
	char res = 0;
	for(int i =0; i < 32; i++)
	{
	    if(n & (1 << i))
	    {
		res++;
	    }
	}
	return res;
    }
};
