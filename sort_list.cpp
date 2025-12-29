#include <iostream>
#include <thread>
#include "list.h"
#include <cassert>

class Solution {
public:
    ListNode* sortList(ListNode* head) {
	if(head == nullptr)
	    return nullptr;
	if(head->next == nullptr)
	{
	    return head;
	}
	head->printList();
	ListNode* midle = head;
	ListNode* fast = head;
	ListNode* mid_prev = head;
	while(fast && fast->next)
	{
	    mid_prev = midle;
	    midle = midle->next;
	    fast = fast->next->next;
	}
	mid_prev->next = nullptr;

	auto leftArr = sortList(head);
	auto rightArr = sortList(midle);
	auto merged = mergeSortedLists(leftArr, rightArr);
	std::cout <<" merged ";
	merged->printList();
	return merged;
    }
    template <typename Comparator>
    ListNode* takeNode(ListNode* left, ListNode* right, Comparator comp)
	{
	    //assert(left != right);
	    return comp(left->val,right->val) ? left:right;
	}
    ListNode * mergeSortedLists(ListNode* left, ListNode* right)
	{
	    if(!left)
		return right;
	    if(!right)
		return left;
	    if(!left->next && !right->next)
	    {
		auto less = takeNode(left, right, std::less_equal<int>());
		auto big = takeNode(left, right, std::greater<int>());
		less->next = big;
		return less;
	    }
	    std::cout << "merge l1 ";
	    left->printList();
	    std::cout << "merge l2 ";
	    right->printList();

	    ListNode dummy(0);
	    auto less = takeNode(left, right, std::less_equal<int>());
	    auto big = takeNode(left, right, std::greater<int>());
	    ListNode *current = &dummy;
	    current->next = less;
	    auto retVal = less;
	    ListNode * prev = less;
	    while(less && big)
	    {
		left =less;
		right = big;
		less = takeNode(left, right, std::less_equal<int>());
		big = takeNode(left, right, std::greater<int>());

		std::cout << " less " << less->val <<" big " << big->val <<'\n';
		ListNode* nextLess = nullptr;
		if(less->next)
		    nextLess = takeNode(less->next, big, std::less_equal<int>());
		else
		    break;
		if(nextLess != big)
		{
		    less = nextLess;
		    continue;
		}
		else
		{
		    auto next = less->next;
		    less->next = big;
		    less = big;
		    big = next;
		}
		dummy.findLoop();
	    }
	    if(big)
	    {
		less->next = big;
	    }
	    return dummy.next;
	}

};



int main()
{
    Solution sol;
      auto l2 = listConstructor({65,-85,184,-31,161,-85});
    /* auto l3 = sol.sortList(l2); */
    /* l3->printList(); */
    l2 = listConstructor({4,19,14,5,-3,1,8,5,11,15});
    auto nex = sol.sortList(l2);
    nex->printList();
}
