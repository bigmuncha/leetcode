#include <queue>
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:

    bool compareEqual(TreeNode* left, TreeNode *right)
	{
	    std::queue<TreeNode*> leftQ;
	    leftQ.push(left);
	    std::queue<TreeNode*> rightQ;
	    rightQ.push(right);
	    while(!leftQ.empty() && !rightQ.empty())
	    {
		auto l = leftQ.front();
		auto r = rightQ.front();
		leftQ.pop();
		rightQ.pop();
		if(l->val != r->val)
		{
		    return false;
		}
		if(l->left && r->left)
		{
		    leftQ.push(l->left);
		    rightQ.push(r->left);
		}
		else if(l->left || r->left)
		{
		    return false;
		}

		if(l->right && r->right)
		{
		    leftQ.push(l->right);
		    rightQ.push(r->right);
		}
		else if(l->right || r->right)
		{
		    return false;
		}
	    }
	    return true;
	}
       bool compareRecur(TreeNode* left, TreeNode *right)
	{
	    if(left && right)
	    {
		if(left->val == right->val)
		{
		    return true * compareRecur(left->left, right->left) * compareRecur(left->right, right->right);
		}
		else
		    return false;
	    }
	    else if(left || right)
		return false;
	    else
		return true;
	}

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
	std::queue<TreeNode*> holder;
	holder.push(root);
	while(!holder.empty())
	{
	    auto curr = holder.front();
	    holder.pop();
	    if(curr->val == subRoot->val)
	    {
		auto res = compareRecur(curr, subRoot);
		if(res == true)
		    return true;
	    }
	    if(curr->left)
		holder.push(curr->left);
	    if(curr->right)
		holder.push(curr->right);
	}
	return false;
    }
};
