#include <vector>
#include <unordered_map>
class Solution {
public:
    std::vector<int> queryResults(int limit, std::vector<std::vector<int>>& queries) {
	std::vector<int> current_count;
	std::unordered_map<int, int> ball_holder;
	std::unordered_map<int, int> colour_holder;
	current_count.reserve(queries.size());

	for(auto &vec_pair: queries)
	{
	    auto ball_index = vec_pair.front();
	    auto ball_colour = vec_pair.back();
	    auto old_index_iter = ball_holder.find(ball_index);
	    if(old_index_iter != ball_holder.end())
	    {
		auto old_index = old_index_iter->second;
		auto old_colour = colour_holder.find(old_index);
		--old_colour->second;
		if(old_colour->second == 0)
		    colour_holder.erase(old_colour);
	    }
	    auto new_color = colour_holder.find(ball_colour);
	    if(new_color != colour_holder.end())
		new_color->second += 1;
	    else
		colour_holder[ball_colour] = 1;
	    ball_holder[ball_index] = ball_colour; // replace on new index
	    current_count.push_back(colour_holder.size());
	}

	return current_count;
    }

};
