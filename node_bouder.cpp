#include <iostream>
#include <vector>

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
#include <queue>
#include <unordered_map>
class Solution {
public:
    std::vector<std::vector<int>> closestNodes(TreeNode* root, std::vector<int>& quer) {

	std::queue<TreeNode*> que;
	que.push(root);
	std::vector<int> vect;
	while(!que.empty())
	{
	    auto num = que.front();
	    que.pop();
	    vect.push_back(num->val);
	    if(num->left)
		que.push(num->left);
	    if(num->right)
		que.push(num->right);

	}
	auto queries = quer;
	std::sort(queries.begin(), queries.end());
	std::unordered_map<int, std::pair<int, int>> resmapa;
	std::sort(vect.begin(), vect.end());
	std::vector<std::vector<int>> result;

	result.reserve(queries.size());
	int j = 0;
	int left = -1;
	for(int i =0; i < queries.size(); i++)
	{
	    auto current = queries[i];

	    while (j < vect.size())
	    {
		if(vect[j] == current)
		{
		    if(!resmapa.contains(current))
			resmapa[current] = {current, current};
		    break;
		}
		else if(vect[j] > current)
		{
		    if(!resmapa.contains(current))
			resmapa[current] = {left, vect[j]};
		    break;
		}
		else if(vect[j] < current)
		{
		    left = vect[j];
		}
		j++;
	    }
	}

	if(resmapa.size() < queries.size())
	{
	    int i = resmapa.size();
	    while(i != queries.size())
	    {
		if(!resmapa.contains(queries[i]))
		    resmapa[queries[i]] = {left, -1};
		i++;
	    }
	}

	auto new_res = result;
	for(auto val: quer)
	{
	    auto [p, a]  = resmapa[val];
	    result.push_back({p, a});
	}
	return result;
    }
};



int main()
{
    TreeNode root(6);
    TreeNode r11(2);
    TreeNode r12(13);
    TreeNode r21(1);
    TreeNode r22(4);

    root.left = &r11;
    root.right = &r12;
    r11.left = &r21;
    r11.right = &r22;

    Solution sol;
    auto ret = sol.closestNodes(&root, {2,5,16});

    for(auto a:ret)
    {
	std::cout << "["<<a[0] << ',' << a[1] <<"],";
    }
    std::cout <<'\n';
}
