#include <vector>
#include <queue>
#include <set>
class Solution {
public:
    bool canReach(std::vector<int>& arr, int start) {
	std::set<int> indexHolder;
	auto currentIndex = start;
	indexHolder.emplace(start);
	std::queue<int> toGo;
	if(start - arr[start] >= 0)
	    toGo.push(start - arr[start]);
	if(start + arr[start] < arr.size())
	    toGo.push(start + arr[start]);
	while(!toGo.empty())
	{
	    currentIndex = toGo.front();
	    toGo.pop();
	    if(arr[currentIndex] == 0)
		return true;
	    auto left_index = currentIndex - arr[currentIndex];
	    if(left_index >= 0  && !indexHolder.contains(left_index))
	    {
		toGo.push(left_index);
		indexHolder.emplace(left_index);
	    }
	    auto right_index = currentIndex + arr[currentIndex];
	    if(right_index < arr.size()  && !indexHolder.contains(right_index))
	    {
		toGo.push(right_index);
		indexHolder.emplace(right_index);
	    }
	}
	return false;
    }
};


int main()
{
    
}
