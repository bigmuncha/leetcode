#include <iostream>
#include <string>
#include <vector>

class Solution {
    bool depthToString(std::string& s1, std::string& s2, std::string& s3, int i, int j, std::vector<std::vector<int>>& memo)
	{
	    int k = i + j;
	    // If all strings are fully traversed
	    if (i == s1.size() && j == s2.size() && k == s3.size())
	    {
		std::cout << "return success\n";
		return true;
	    }
	    std::cout << " check " << s3[k] << " i == " << i << " j == " << j << '\n';
	    bool a = false;
	    bool b = false;

	    if(s3[k] == s1[i] && s3[k] == s2[j])
	    {
		memo[i][j] = 1;
	    }
	    if(i < s1.size() && s3[k] == s1[i])
	    {
		memo[i][j] = 0;
		a = true & depthToString(s1, s2, s3, i+1, j, memo);
	    }
	    if(j < s2.size() && s3[k] == s2[j])
	    {
		memo[i][j]=0;
		b = true & depthToString(s1,s2,s3, i, j+1, memo);
	    }

	    return a || b;
	}
public:
    bool isInterleave(std::string s1, std::string s2, std::string s3) {
	int m = s1.size();
	int n = s2.size();
	int all_size = s3.size();
	if(n + m != all_size)
	{
	    return false;
	}
	std::vector<std::vector<int>>  memo  = std::vector<std::vector<int>>(m, std::vector<int>(n,-1));
	return depthToString(s1,s2,s3, 0,0, memo);
    }
};


int main()
{
    Solution sol;
    std::cout << sol.isInterleave("aab","aac","aaaabc");
    return 0;
}
