#include "list.h"
#include "tree.h"

class Solution {
public:
    TreeNode* sortedListToBST(ListNode* head) {
        unsigned len = 0;
	auto current = head;
	auto mid = current;
	while(current->next)
	{
	    len++;
	    mid = mid->next;
	    current = current->next->next;
	}
    }
};
