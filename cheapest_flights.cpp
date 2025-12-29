#include <iostream>
#include <vector>
#include <queue>
#include <array>

class Solution {
public:


    struct city_holder;
    struct city
    {
	int index {};
	std::vector<city_holder> paths;
    };
    struct city_holder
    {
	int current_count;
	int current_cost;
	int current_city;
    };
    int findCheapestPrice(int n, std::vector<std::vector<int>>& flights, int src, int dst, int k) {

	std::vector<city> cities(100);

	int max_city = 0;
	for(int i =0; i < flights.size(); i++)
	{
	    auto& flight= flights[i];
	    int from =flight[0]; int to = flight[1]; int cost =  flight[2];
	    city_holder ct = {0, to, cost};
	    cities[from].paths.push_back(ct);
	    cities[from].index = from;
	    if(from > max_city)
		max_city = from;
	    if(to > max_city)
		max_city = to;
	}

	std::queue<city_holder> currentNode;
	currentNode.push({0, 0, src});
	while(!currentNode.empty())
	{
	    
	}
    }
};

int main()
{
}
