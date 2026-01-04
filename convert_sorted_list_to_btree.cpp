
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};


class Solution {
    ListNode* getPreMid(ListNode* head)
	{
	    auto slow = head;
	    auto prev = slow;
	    auto fast = head;
	    while(fast && fast->next)
	    {
		prev = slow;
		slow = slow->next;
		fast = fast->next->next;
	    }
	    return prev;
	}
public:
    TreeNode* sortedListToBST(ListNode* head) {
	TreeNode * root = nullptr;
	auto preMid = getPreMid(head);
	if(!preMid)
	    return root;
	auto mid = preMid->next;
	if(mid)
	{
	    root = new TreeNode{mid->val};
	    preMid->next = nullptr;
	    root = sortedListToBST(head);
	    root->right = sortedListToBST(mid->next);
	}
	return root;
    }
};


