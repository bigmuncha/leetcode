#include <vector>
#include <numeric>
class Solution {
public:
    int tallestBillboard(std::vector<int>& rods) {
	auto max = std::accumulate(rods.begin(), rods.end(), 0);
    }
};
