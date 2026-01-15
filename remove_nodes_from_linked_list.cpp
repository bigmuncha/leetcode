#include "list.h"

class Solution {

    std::pair<ListNode*,int> goDeep(ListNode* head)
	{
	    if(head->next == nullptr)
		return {head, head->val};
	    auto [getNext, max] = goDeep(head->next);
	    if(max > head->val)
	    {
		delete head;
		return {getNext, max};
	    }
	    else
	    {
		head->next = getNext;
		return {head, head->val};
	    }
	}
public:
    ListNode* removeNodes(ListNode* head) {
	if(head == nullptr)
	    return head;
	auto [deep,_] = goDeep(head);
	return deep;
    }
};


int main()
{
    auto l1 = listConstructor({5,2,13,3,8});
    Solution sol;
    auto newL = sol.removeNodes(l1);
    newL->printList();
}
