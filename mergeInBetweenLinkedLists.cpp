#include "list.h"

class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {

	auto lastInSecond = list2;
	while(lastInSecond->next)
	{
	    lastInSecond = lastInSecond->next;
	}

	auto current = list1;
	auto leftCorner = list1;
	auto rightCorner = list1;
	auto counter = 0;
	while(current)
	{
	    if(a == counter + 1)
	    {
		leftCorner = current;
	    }
	    else if(b == counter + 1)
		rightCorner = current;
	    counter++;
	    current = current->next;
	}
	auto leftStart = leftCorner->next;
	leftCorner->next = list2;
	auto leftEnd = rightCorner->next;
	lastInSecond->next = leftEnd;

	rightCorner->next = nullptr;
	return list1;
    }
};
