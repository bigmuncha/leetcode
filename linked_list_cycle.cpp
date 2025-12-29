#include "list.h"

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        auto slow = head;
	auto fast = head;
	auto prev = head;
	while(fast && fast->next)
	{
	    slow = slow->next;
	    prev = fast;
	    fast = fast->next->next;
	    if(slow == fast)
	    {
		return prev;
	    }
	}
	return nullptr;
    }
};
