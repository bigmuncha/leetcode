#include "list.h"


class Solution {
public:
    ListNode* PlaceNode(ListNode* head, ListNode* insert)
	{

	    auto current = head;
	    if(insert == nullptr)
		return head;
	    if(head == nullptr)
		return insert;
	    std::cout <<" place " << insert->val;
	    if(insert->val <= head->val)
	    {
		insert->next = head;
		std::cout <<" returnHere " << insert->val <<'\n';
		return insert;
	    }
	    while(current)
	    {
		if(current->next == nullptr)
		{
		    current->next = insert;
		    insert->next = nullptr;
		    break;
		}
		if(current->next->val > insert->val)
		{
		    auto nextN = current->next;
		    current->next = insert;
		    insert->next = nextN;
		    break;
		}
		else {
		    current = current->next;
		}
	    }
	    std::cout <<" return " << head->val <<'\n';
	    return head;
	}

    ListNode* insertionSortList(ListNode* head) {
	auto current = head;
	if(head == nullptr)
	    return nullptr;
	auto next = head->next;
	auto newHead = head;
	newHead->next = nullptr;
	while(next)
	{
	    auto nextNext = next->next;
	    std::cout << current->val <<'\n';
	    newHead = PlaceNode(newHead, next);
	    newHead->printList();
	    current = newHead;
	    next = nextNext;
	}
	return newHead;
    }
};

int main()
{
    auto l1 = listConstructor({4,2,1,3});
    l1->printList();
    Solution sol;
    auto newList = sol.insertionSortList(l1);
    newList->printList();
}
