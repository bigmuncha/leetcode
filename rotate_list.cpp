#include <vector>
#include "list.h"

class Solution {
public:
    std::tuple<ListNode*,ListNode*, int> goDeep(ListNode* head, int k)
	{
	    if(head->next == nullptr)
		return {head,head, k};
	    auto [node,last, deep] = goDeep(head->next, k);
	    if(deep != 0)
	    {
		return {head,last, --deep};
	    }
	    else
		return {node,last, 0};
	}
    ListNode* rotateRight(ListNode* head, int k) {
	if(head == nullptr)
	    return head;
	if(k == 0)
	    return head;
	int  len = 0;
	auto curr = head;
	while(curr)
	{
	    len++;
	    curr = curr->next;
	}
	if(len == 1)
	    return head;
	if(k == len)
	    return head;
	if(k > len)
	{
	    k = k % len; // take reminder
	}
	if(k == 0)
	    return head;
	std::cout << "rem " << k <<'\n';
	auto [deep,last,_] = goDeep(head, k);
	deep->printList();
	auto retval = deep->next;
	deep->next = nullptr;
	last->next = head;
	return retval;
    }
};


int main()
{
    auto l1 = listConstructor({1,2,3,4,5});
    Solution sol;
    auto l2 = sol.rotateRight(l1, 10);
    l2->printList();
}
