#include "tree.h"
#include <queue>

class Solution {

    unsigned goDeep(TreeNode* node, unsigned currentVal)
	{
	    if(node)
	    {
		currentVal*=10;
		currentVal+=node->val;
		if(!node->left && !node->right){
		    return currentVal;
		    //return here;
		}
		auto left = goDeep(node->left, currentVal);
		auto right = goDeep(node->right, currentVal);
		return right + left;
	    }
	    else
	    {
		return 0;
	    }
	}
public:
    int sumNumbers(TreeNode* root) {
	std::queue<TreeNode*> nodeHolder;
	auto resval = goDeep(root, 0);
	return resval;
    }
};
