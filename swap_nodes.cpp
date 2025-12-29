
#include <utility>
#include <vector>
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {

	ListNode * midle = head;
	ListNode * preMidle = nullptr;
	int count = 0;
	ListNode * current = head;
	int mid_index = 0;
	while (current)
	{
	    count++;
	    current = current->next;
	    if((count & 0x1) == 0)
	    {
		preMidle = midle;
		mid_index = count /2;
		midle = midle->next;
	    }
	}
	if(count == 1)
	{
	    return nullptr;
	}
	preMidle->next = preMidle->next->next;
	return head;
    }
};


int omar = (13 & 0x1);
