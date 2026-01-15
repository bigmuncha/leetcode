#include "tree.h"

class Solution {

    bool goDeep(TreeNode* node, int targetSum, int currentSum)
	{
	    if(node)
	    {
		currentSum+= node->val;
		if(currentSum == targetSum && !node->left && !node->right)
		    return true;
		else
		{
		    auto left  = goDeep(node->left, targetSum, currentSum);
		    auto right = goDeep(node->right, targetSum, currentSum);
		    return left||right;
		}
	    }
	    else
	    {
		return false;
	    }
	}
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
	return goDeep(root, targetSum, 0);
    }
};
