
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    bool hasCycle(ListNode *head) {
	head->val = 0xffffffff;
	head = head->next;
	while(head->next != nullptr)
	{
	    if(head->val == 0xffffffff)
		return true;
	    else
	    {
		head->val = 0xffffffff;
		head = head->next;
	    }
	}
	return false;
    }
};
