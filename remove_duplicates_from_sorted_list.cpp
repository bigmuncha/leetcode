#include "list.h"


class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
	if(head == nullptr)
	    return head;

	if(!head->next)
	{
		return head;
	}

	ListNode dummy(-200);
	dummy.next = head;
	auto first = &dummy;
	auto second = dummy.next;
	auto third = second->next;

	while(third)
	{
	    if(second->val == third->val)
	    {
		while(third && third->val == second->val)
		{
		    auto tmp = third;
		    third = third->next;
		    delete tmp;
		}
		delete second;
		second = third;
		if(third)
		    third = third->next;
		first->next = second;
	    }
	    else
	    {
		first = second;
		second = third;
		third = third->next;
	    }
	}
	return dummy.next;
    }
};


int main()
{
    auto l1 = listConstructor({1,1,1,2,3,3,5});
    Solution soll;
    auto newList = soll.deleteDuplicates(l1);
    newList->printList();
    freeList(newList);
}
