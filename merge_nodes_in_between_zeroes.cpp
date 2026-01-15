#include "list.h"

class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
	if(head == nullptr)
	    return nullptr;

	if(head->next == nullptr)
	    return nullptr;
	auto current = head->next->next;
	auto holder = head->next;
	auto firstNode = holder;
	while(current)
	{
	    if(current->val == 0)
	    {
		if(current->next)
		{
		    holder->next = current->next;
		    holder = current->next;
		    delete current;
		    current = holder->next;
		}
		else
		{
		    delete current;
		    holder->next = nullptr;
		    break;
		}
	    }
	    else
	    {
		holder->val+=current->val;
		holder->next = current->next;
		delete current;
		current = holder->next;
	    }
	}
	return firstNode;
    }
};


int main()
{
    auto l1 = listConstructor({0,3,1,0,4,5,2,0});
    Solution sol;
    auto newNode = sol.mergeNodes(l1);
    newNode->printList();
    l1 = listConstructor({0,1,0,3,0,2,2,0});
    newNode = sol.mergeNodes(l1);
    newNode->printList();
}
