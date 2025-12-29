

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
#include <utility>

class Solution {
    bool isSameTreeInternal(TreeNode* p, TreeNode* q) {
	if(p->val == q->val)
	{
	    bool same_left = true;
	    if(p->left && q->left)
	    {
		same_left *= isSameTreeInternal(p->left, q->left);
	    }
	    else if(p->left || q->left)
		return false;
	    bool same_right = true;
	    if(p->right && q->right)
	    {
		same_right *= isSameTreeInternal(p->right, q->right);
	    }
	    else if(p->right || q->right)
		return false;
	    return same_right * same_left;
	}
	return false;
    }
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
	if(p && q)
	{
	    return isSameTreeInternal(p,q);
	}
	else if(p || q)
	    return false;
	else
	    return true;
    }
};
