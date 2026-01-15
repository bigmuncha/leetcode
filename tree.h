#include <iostream>
#include <queue>
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
    void print()
	{
	    std::queue<TreeNode*> sons;
	    std::string padd = "            ";
	    std::cout << padd;
	    padd.pop_back(); padd.pop_back();
	    std::cout << val;
	    sons.push(left); sons.push(right);
	    int level = 1;
	    while(!sons.empty())
	    {
		auto needPop = level <<1;
		level++;
		std::cout << padd <<'\n';
		while(needPop && !sons.empty())
		{
		    needPop--;
		    auto curr = sons.front();
		    sons.pop();
		    if(curr != nullptr)
		    {
			std::cout <<curr->val <<" ";
			sons.push(curr->left);
			sons.push(curr->right);
		    }
		}
		for(int i =0; i < level; i++)
		{
		    if(padd.size())
			padd.pop_back();
		}
	    }
	}
};
