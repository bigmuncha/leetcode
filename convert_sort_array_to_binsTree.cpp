#include <vector>
#include "tree.h"
#include <cmath>
class Solution {
    TreeNode* build(std::vector<int>& nums, size_t from, size_t to)
	{
	    auto midIndex = (to + from) / 2;
	    TreeNode* root = new TreeNode{nums[midIndex]};
	    if(to == from)
	    {
		return root;
	    }

	    if(midIndex == from)
	    {
		root->right = build(nums, midIndex + 1, to);
	    }
	    else
	    {
		root->right = build(nums, from, midIndex - 1);
		root->right = build(nums, midIndex + 1, to);
	    }

	    return root;
	}
public:
    TreeNode* sortedArrayToBST(std::vector<int>& nums) {
	{
	    auto root = build(nums, 0, nums.size() - 1);
	    return root;
	}
    }
};


int main()
{
    Solution sol;
    std::vector<int> res  = { -10,-3,0,5,9};
    auto tree= sol.sortedArrayToBST(res);
    tree->print();
}
