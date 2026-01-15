#include "list.h"


class Solution {
    int gcd(int left, int right)
	{
	    auto news = left % right;
	    if(news == 0)
		return right;
	    else
	    {
		if(right > news)
		    return gcd(right, news);
		else
		    return gcd(news, right);
	    }
	}
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {

	auto current = head;
	if(head == nullptr)
	    return head;
	auto next = head->next;
	while(next)
	{
	    auto gcds = gcd(current->val, next->val);
	    ListNode* newNode =  new ListNode{gcds};
	    current->next = newNode;
	    newNode->next = next;
	    current = next;
	    next = next->next;
	}
	return head;
    }
};
 
