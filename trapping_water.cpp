#include <vector>
#include <list>
#include <iostream>

class Solution {
public:
    int trap(std::vector<int>& height) {
        int n = height.size();
        if (n == 0) return 0;
        
	std::vector<int> left(n);
	std::vector<int> right(n);
        
        // Fill left array
        left[0] = height[0];
        for (int i = 1; i < n; i++) {
            left[i] = std::max(left[i - 1], height[i]);
        }
        
        // Fill right array
        right[n - 1] = height[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            right[i] = std::max(right[i + 1], height[i]);
        }
	for(auto a:left)
	{
	    std::cout << a << ' ';
	}
	std::cout << '\n';
	for(auto a:right)
	{
	    std::cout << a << ' ';
	}
	std::cout << '\n';
        // Calculate trapped water
        int trappedWater = 0;
        for (int i = 0; i < n; i++) {
            trappedWater += std::min(left[i], right[i]) - height[i];
        }
        
        return trappedWater;
    }
};

int main()
{
    Solution sl;
    std::vector<int> vect = {1,0,7,3,0,1,5,0,1};
    //std::vector<int> vect2 = {4,2,0,3,2,5};
    std::cout<<sl.trap(vect) << '\n';
    //std::cout<<sl.trap(vect2) << '\n';
}
