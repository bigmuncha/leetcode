#include "list.h"


class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {

	auto getLenght = [](ListNode* head)
	    {
		auto res = 0;
		while(head)
		{
		    ++res;
		    head = head->next;
		}
		return res;
	    };
	auto leftLenght = getLenght(headA);
	auto rightLenght = getLenght(headB);
	ListNode* big = leftLenght > rightLenght ? headA : headB;
	ListNode* less = leftLenght <= rightLenght ? headA : headB;
	auto bigLen = std::max(leftLenght, rightLenght);
	auto lessLen = std::min(leftLenght, rightLenght);
	while( big && bigLen > lessLen)
	{
	    big = big->next;
	    --bigLen;
	}

	if(lessLen != bigLen)
	    return nullptr;

	while(less && big)
	{
	    if(less == big)
		return less;
	    less = less->next;
	    big = big->next;
	}
	return nullptr;
    }
};
