#include <vector>
#include <iostream>
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {

	std::vector<ListNode*> holder;
	holder.reserve(k);
	ListNode* current = head;
	ListNode* prevBack = head;
	int index = 0;
	for(; index < k; index++)
	{
	    if(!current)
		break;
	    holder.push_back(current);
	    current = current->next;
	}
	if(index < k)
	    return head;

	for(int i =k; i > 1; i--)
	{
	    std::cout << holder[i -1 ]->val << ' ';
	    holder[i-1]->next = holder[i - 2];
	}
	head = holder.back();
	holder[0]->next = current;
	std::cout << holder[0]->val << '\n';

	prevBack = holder[0];
	holder.clear();
	while(current)
	{
	    int index = 0;
	    for(; index < k; index++)
	    {
		if(!current)
		    break;
		holder.push_back(current);
		current = current->next;
	    }
	    if(index < k)
		return head;

	    for(int i =k; i > 1; i--)
	    {
		std::cout << holder[i -1 ]->val << ' ';
		holder[i-1]->next = holder[i - 2];
	    }
	    prevBack->next = holder.back();
	    holder[0]->next = current;
	    prevBack = holder[0];
	    std::cout << holder[0]->val << '\n';
	    holder.clear();
	}
	return head;
    }
};


int main()
{
    Solution sol;
    ListNode head(1);
    ListNode n1(2);
    ListNode n2(3);
    ListNode n3(4);
    ListNode n4(5);
    head.next = &n1;
    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n4;
    auto neww = sol.reverseKGroup(&head, 3);
    while(neww)
    {
	std::cout  << neww->val <<' ';
	neww = neww->next;
    }
    std::cout <<'\n';
}
