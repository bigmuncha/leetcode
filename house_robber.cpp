#include <vector>
#include <iostream>
#include <stack>
#include <span>
#include <algorithm>
#include <stack>
#include <queue>

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// need have multiple values
// 1) left;
// 2) right;
// 3)left_left 
class Solution {
    // skip, max, skip_no_current
    std::pair<int,int> goToDeep(TreeNode* node)
	{
	    auto left_max = std::pair<int,int>{};
	    auto right_max = std::pair<int,int>{};
	    if(node == nullptr) return {0,0};
	    auto current = node->val;

	    left_max = goToDeep(node->left);
	    right_max = goToDeep(node->right);
	    int rob = node->val + left_max.second + right_max.second;
	    int not_rob = std::max(left_max.first, left_max.second) + std::max(right_max.first, right_max.second);
	    return {rob, not_rob};
	}
public:
    int rob(TreeNode* root) {
	std::queue<TreeNode*> floor_holder;
	int prev = 0;
	int prev_prev = 0;
	auto better = goToDeep(root);
	return std::max(better.first, better.second);
    }
};


int main()
{
    {
	TreeNode * firstRoot = new TreeNode(3,new TreeNode(4, new TreeNode(1), new TreeNode(3)),new TreeNode(5, nullptr, new TreeNode(1)));

	Solution sol;
	sol.rob(firstRoot);
    }
    {
	std::cout << '\n';
	TreeNode * firstRoot = new TreeNode(4,new TreeNode(1,new TreeNode(2,{}, new TreeNode(3)), {}),{});

	Solution sol;
	sol.rob(firstRoot);
    }
    {
	std::cout << '\n';
	TreeNode * firstRoot = new TreeNode(2,new TreeNode(1, nullptr, new TreeNode(4)),new TreeNode(3));

	Solution sol;
	sol.rob(firstRoot);
    }

}
