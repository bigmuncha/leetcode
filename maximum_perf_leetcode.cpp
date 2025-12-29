#include <vector>
#include <queue>
#include <algorithm>

class Solution {
public:
    double mincostToHireWorkers(int n, std::vector<int>& speed, std::vector<int>& efficiency, int k) {

	std::priority_queue<int, std::vector<int>, std::greater<int>> heap;

	std::vector<std::vector<int>> worker;
	std::vector<int> tmp(2,0);

	for(int i =0; i < n; i++)
	{
	    tmp[0] = speed[i];
	    tmp[1] = efficiency[i];
	    worker.push_back(tmp);
	}

	std::sort(worker.begin(), worker.end(), [](const auto& a,const auto& b){
	    return a[1] > b[1];
	});

	long res = 0;
	long total = 0;
	long minE;
	for(int i =0; i < k; i++)
	{
	    total+= worker[i][0];
	    minE = worker[i][1];
	    res = std::max(res, total *minE);
	    heap.push(worker[i][0]);
	}
    }
};
