#include <algorithm>
#include <vector>
#include <span>
#include <iostream>
#include <queue>

struct employee
{
    int speed;
    int efficiency;
};

class Solution {
public:
    int maxPerformance(int n, std::vector<int>& speed, std::vector<int>& efficiency, int k) {
	std::vector<employee> current(n);

	for(int i =0; i < n; i++)
	{
	    current[i] = {speed[i],efficiency[i]};
	}
	std::sort(current.begin(),current.end(), [](const auto& a, const auto& b){ return a.efficiency > b.efficiency;});

	for(int i =0; i < current.size(); i++)
	{
	    std::cout << "[" << current[i].speed << "," << current[i].efficiency << "]";
	}
	std::cout << '\n';
	std::vector<employee> heapHolder(current.begin(), current.begin() + k);

	std::priority_queue<employee, std::vector<employee>, decltype([](const employee& a,const employee& b) -> bool
	    {
		return a.speed > b.speed;
	    })> queue;

	for(int i =0; i < heapHolder.size(); i++)
	{
	    std::cout << "[" << heapHolder[i].speed << "," << heapHolder[i].efficiency << "]";
	}
	std::cout << '\n';
	long res = 0;
        long total = 0;
        long minE;
	for(int i = 0; i < k; i++)
	{
	    auto emp = current[i];
	    total+= emp.speed;
	    minE = emp.efficiency;
	    res = std::max(res, total* minE);
	    queue.push(emp);
	}

	for(int i =k; i < n;i++)
	{
	    auto emp = current[i];
	    std::cout << " get " << " on [" << emp.speed << ',' << emp.efficiency << "]";
	    std::cout <<  " top " << "[" << queue.top().speed  << "," << queue.top().efficiency << "] \n";
	    if(emp.speed > queue.top().speed)
	    {
		std::cout << "change " << "[" << queue.top().speed  << "," << queue.top().efficiency << "] "
			  << " on [" << emp.speed << ',' << emp.efficiency << "]\n";
		total += (emp.speed - queue.top().speed);
		minE = emp.efficiency;
		res = std::max(res, total * minE);
		queue.pop();
		queue.push(emp);
	    }
	}
	return res % (long)(1e9+7);
    }
};



int main()
{
    std::vector<int> speed;
    std::vector<int> eff;
    int n;
    int k;
    {
	Solution sol;

	speed = {1,4,1,9,4,4,4};
	eff = {8,2,1,7,1,8,4};
	n = 7;
	k = 6;
	std::cout << sol.maxPerformance(n,speed,eff, k) << '\n';
    }
    {
	Solution sol;

	speed = {2,10,3,1,5,8};
	eff = {5,4,3,9,7,2};
	n = 6;
	k = 2;

	std::cout << sol.maxPerformance(n,speed,eff, k) << '\n';
    }
}
