#include "list.h"
#include <format>

class Solution {
public:
    
    ListNode* partition(ListNode* head, int x) {
	if(head == nullptr)
	    return head;
	unsigned int comparator = x;
	auto current = head;
	std::cout << " comp " << comparator <<'\n';
	auto first = current;
	ListNode leftDummy(0);
	ListNode* left = &leftDummy;
	ListNode righDummy(0);
	ListNode* right = &righDummy;
	current = head;
	while(current)
	{
	    if(current->val < comparator)
	    {
		left->next = current;
		current = current->next;
		left = left->next;
	    }
	    else
	    {
		right->next = current;
		current = current->next;
		right = right->next;
	    }
	}
	left->next = righDummy.next;
	right->next = nullptr;
	return leftDummy.next;
    }
};


int main()
{
    auto l1 = listConstructor({1,3,-1,5,2,1});
    Solution sol;
    auto l2 = sol.partition(l1, 3);
    l2->printList();
}
