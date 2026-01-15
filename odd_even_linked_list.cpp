#include "list.h"


class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
	
	if(head == nullptr)
	    return nullptr;
	auto oddTail = head;
	auto evenTail = head->next;
	auto saveEven = evenTail;
	if(evenTail == nullptr )
	    return nullptr;
	while(evenTail&& oddTail && evenTail->next && oddTail->next)
	{
	    auto nextOdd = evenTail->next;
	    oddTail->next = nextOdd;
	    ListNode* nextEven;
	    if(nextOdd)
		nextEven = nextOdd->next;
	    else
		break;
	    evenTail->next = nextEven;
	    oddTail = nextOdd;
	    evenTail = nextEven;
	}
	oddTail->next = saveEven;
	return head;
    }
};


int main()
{
    auto l1 = listConstructor({1,2,3,4,5,6,7,8});
    Solution sol;
    l1->printList();
    sol.oddEvenList(l1);
    l1->printList();
}
