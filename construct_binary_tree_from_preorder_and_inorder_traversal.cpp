#include "tree.h"
#include <map>
#include <span>
class Solution {

    void gobyPreorder(	std::map<int, std::pair<TreeNode*, TreeNode*>>& mapToNodes,
			std::span<int> preorder, int inorderBorder)
	{
	    TreeNode *prev = nullptr;
	    int i = 0;
	    for(i; i < preorder.size(); i++)
	    {
		auto a = preorder[i];
		TreeNode* node = new TreeNode{a};
		if(prev)
		{
		    prev->left = node;
		    mapToNodes.insert({a, {node, prev}});

		    if(a == inorderBorder)
			break;
		    prev = node;
		}
	    }
	    i+=1;

	}
    void gobyInorder(	std::map<int, std::pair<TreeNode*, TreeNode*>>& mapToNodes,
			int preorderBorder, std::span<int> inorder)
	{
	    int i =0;
	    TreeNode* right = nullptr;
	}

public:
    TreeNode* buildTree(std::vector<int>& preorder, std::vector<int>& inorder) {
	std::map<int, std::pair<TreeNode*, TreeNode*>> mapToNodes;
	TreeNode* root = new TreeNode(preorder[0]);
	auto current = root;
	auto alfa = mapToNodes.insert({preorder[0], {root, nullptr}});
	gobyPreorder(mapToNodes, std::span<int>{&preorder[0]})
    }
};
