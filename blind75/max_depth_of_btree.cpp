

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
#include <utility>
#include <algorithm>
class Solution {
    int maxDepth(TreeNode* root, int max) {
	auto left_max = max;
	auto righ_max = max;
	if(root->left)
	    left_max = maxDepth(root->left, max + 1);
	if(root->right)
	    righ_max = maxDepth(root->right, max + 1);
	return std::max(left_max, righ_max);
    }

public:
    int maxDepth(TreeNode* root) {
	if(root)
	    return maxDepth(root, 1);
	return 0;
    }
};
