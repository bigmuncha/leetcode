#include "list.h"

class Solution {
public:

    ListNode* reverseList(ListNode* head)
	{
	    auto [_, newH]  = reverse(head);
	    head->next = nullptr;
	    return newH;
	}
    std::pair<ListNode*, ListNode*>  reverse(ListNode* head)
	{
	    if(head->next == nullptr)
		return {head, head};
	    auto [next, newHead] = reverse(head->next);
	    next->next = head;
	    std::cout <<" clay " << next->val << " with " << head->val << '\n';
	    return {head, newHead};
	}
    ListNode* reverseBetween(ListNode* head, int left, int right) {
	if(head == nullptr)
	    return head;
	if(head->next == nullptr)
	    return head;
	if(left == right)
	    return head;
	auto current = head;
	auto less = current;
	auto diff = right - left;
	auto prev = less;
	int curr = 1;
	while(current)
	{
	    if(curr == left)
	    {
		std::cout << "leess is " << less->val << '\n';
		break;
	    }
	    prev = less;
	    less = less->next;
	    current = less;

	    curr++;
	}
	auto prevLess = prev;
	while(current)
	{
	    if(curr == right)
	    {
		std::cout << "big is " << current->val << '\n';
		break;
	    }
	    prev = current;
	    current = current->next;
	    curr++;
	}

	auto latest = current;
	auto nextAfter = current->next;
	std::cout << "zero next for" <<prev->val << " next after " << nextAfter->val <<" prev less "<< prevLess->val << '\n';
	current->next = nullptr;
	auto reverser = reverseList(less);
	reverser->printList();
	less->next = nextAfter;
	if(less != head)
	{
	    prevLess->next = reverser;
	    return head;
	}
	else{
	    return reverser;
	}
    }
};

int main()
{
    auto l1 = listConstructor({5,6,7});
    Solution sol;
    auto l2 = sol.reverseBetween(l1, 1,2);
    l2->printList();
}
    
