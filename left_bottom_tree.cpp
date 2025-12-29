/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
 struct TreeNode {
     int val;
     bool marked{};
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

#include <algorithm>
#include <optional>
#include <tuple>
class Solution {
public:
    // val, depth, leftest
    std::tuple<int, int, bool,int > reference = {0,0,0,0};
    std::pair<int,int> findBottomLeftValue(TreeNode* root, int depth) {

	std::optional<std::pair<int, int>> left_result{};
	std::optional<std::pair<int, int>> right_result{};
	std::pair<int, int> real_result;
	if(root->left == nullptr && root->right == nullptr)
	{
	    return {root->val, depth}; // return from recursion
	}
	//else go through tree;

	if(root->left)
	{
	    left_result = findBottomLeftValue(root->left, depth + 1);
	}
	if(root->right)
	{
	    right_result = findBottomLeftValue(root->right, depth +1);
	}

	if(left_result.has_value() && right_result.has_value())
	{
	    if(left_result->second >= right_result->second)
		real_result = left_result.value();
	    else
		real_result = right_result.value();
	}
	else if(leftresult.has_value())
	{
	    real_result = left_result.value();
	}
	else if(right_result.has_value())
	{
	    real_result = right_result.value();
	}

	return real_result;

    }

     int findBottomLeftValue(TreeNode* root) {
	 auto res = findBottomLeftValue(root, 0);
	 return res.first;
     }
};

#include <iostream>
#include <queue>

class Solution2 {
public:
    int findBottomLeftValue(TreeNode* root) {
	std::queue<TreeNode*> nodeq;
	nodeq.push(root);
	TreeNode* noda = root;
	while(!nodeq.empty())
	{
	    auto noda = nodeq.front();
	    nodeq.pop();

	    if(noda->left)
		nodeq.push(noda->left);
	    if(noda->right)
		nodeq.push(noda->right);
	}
	return noda->val;
    }
};

int main()
{
    struct TreeNode root{2};
    struct TreeNode left{1};
    struct TreeNode right{3};
    root.left = &left;
    root.right = &right;
    Solution sl;
    std::cout << sl.findBottomLeftValue(&root);
}
