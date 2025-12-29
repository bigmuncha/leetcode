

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

    int goodNodes(TreeNode* root) {
	
    }


    int countGood(TreeNode* root, int maxVal) {

	int accum = 0;
	int new_maxVal = maxVal;
	if(root->val >= maxVal)
	{
	    new_maxVal = root->val;
	    accum+=1;
	}

        if(!root->left && !root->right)
	{
		return accum;
	}


	if(root->left)
	{
	    accum += countGood(root->left, new_maxVal);
	}
	if(root->right)
	{
	    accum += countGood(root->right, new_maxVal);
	}
	return accum;
    }

};
