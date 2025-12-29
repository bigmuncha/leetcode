#include "list.h"



class Solution {
public:
    ListNode* reverse(ListNode* right)
	{
	    if(right->next == nullptr)
		return right;

	    auto newHead = reverse(right->next);
	    newHead->next = right;
	    return right;
	}

    void reorderList(ListNode* head) {
	if(!head)
	    return;
	if(!head->next)
	    return;
	if(!head->next->next)
	{
	    auto right = head->next;
	    right->next = head;
	    head->next = nullptr;
	    return;
	}
	auto slow = head;
	auto slowPrev = head;
	auto fast = head;
	ListNode* rightHead;
	while(fast && fast->next)
	{
	    slowPrev = slow;
	    slow = slow->next;
	    rightHead = fast;
	    fast = fast->next->next;
	}
	if(fast)
	{
	    std::cout << " last is " << fast->val << '\n';
	    rightHead = fast;
	}
	else
	    rightHead = rightHead->next;
	std::cout <<" reverse from " << slow->val <<'\n';
	slowPrev->next = nullptr;
	reverse(slow);
	slow->next = nullptr;
	rightHead->printList();
	auto leftHead = head;
	while(leftHead && rightHead)
	{
	    auto tmp = leftHead;
	    auto tmpright = rightHead;
	    leftHead = leftHead->next;
	    rightHead = rightHead->next;
	    tmp->next = tmpright;
	    if(leftHead != nullptr)
		tmpright->next = leftHead;
	}
    }
};

int main()
{
    auto l1 = listConstructor({1,2});
    Solution sol;
    sol.reorderList(l1);
    l1->printList();
}
