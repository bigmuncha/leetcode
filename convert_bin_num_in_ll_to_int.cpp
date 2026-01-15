#include "list.h"

class Solution {
public:
    int getDecimalValue(ListNode* head) {

	int val = 0;
	auto index = 0;
	auto current  = head;
	while(current)
	{
	    current = current->next;
	    ++index;
	}
	while(head)
	{
	    --index;
	    if(head->val == 1)
	    {
		val &= (1 << index);
	    }
	    head = head->next;
	}
	return val;
    }
};
