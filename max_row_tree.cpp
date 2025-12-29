#include <vector>
#include <optional>
#include <queue>

 struct TreeNode {
     int val;
     bool marked{};
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

class Solution {
public:
    std::vector<int> largestValues(TreeNode* root) {

	std::vector<int> max_depth;
	if(!root)
	    return max_depth;

	findLargestWithQueue(root, max_depth);
	return max_depth;
    }

    void findLargestWithQueue(const TreeNode* noda, std::vector<int> &resVect)
	{
	    using nodeContainer = std::pair<const TreeNode*, int>;
	    std::queue<nodeContainer> node_queue;
	    node_queue.push({noda, 0});
	    while(!node_queue.empty())
	    {
		auto& [ current,curDept] = node_queue.front();
		node_queue.pop();

		if(resVect.size() > curDept)
		{
		    if(resVect[curDept] < current->val)
			resVect[curDept] = current->val;
		}
		else
		    resVect.push_back(current->val);

		if(current->left)
		    node_queue.push({current->left, curDept + 1});
		if(current->right)
		    node_queue.push({current->right, curDept + 1});
	    }
	}
};
#include <iostream>

int main()
{
    struct TreeNode root{1};
    struct TreeNode left{2};
    struct TreeNode right{3};
    root.left = &left;
    root.right = &right;
    Solution sl;
    auto res = sl.largestValues(&root);

    for(auto a: res)
    {
	std::cout << a << " ";
    }

    std::cout <<'\n';
}
