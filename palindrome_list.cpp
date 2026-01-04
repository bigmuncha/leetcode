 

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

#include <iostream>
void printList(ListNode* head)
{
    while(head != nullptr)
    {
	std::cout <<" " << head->val;
	head = head->next;
    }
    std::cout <<'\n';
}

class Solution {
    ListNode* pivot(ListNode* head)
	{
	    int size =0;
	    auto current = head;
	    while(current != nullptr)
	    {
		current = current->next;
		size++;
	    }
	    int pivot = size/2;
	    if(pivot * 2 != size)
		++pivot;
	    current = head;
	    for(int i =0; i < pivot; i++ )
	    {
		current = current->next;
	    }
	    return current;
	}
public:
    bool isPalindrome(ListNode* head) {
	printList(head);
	ListNode* node = head;
	int size =0;
	auto current = head;
	while(current != nullptr)
	{
	    current = current->next;
	    size++;
	}
	int pivot = size/2;
	if(pivot * 2 != size)
	{
	    ++pivot;
	}
	current = head;
	for(int i =0; i < pivot; i++ )
	{
	    current = current->next;
	}

	auto pivots = current;
	auto to_next = node;
	auto real_next = node->next;
	node->next = nullptr;
	while(real_next != pivots)
	{
	    auto next_next = real_next->next;
	    real_next->next = to_next;
	    to_next = real_next;
	    real_next = next_next;
	    printList(to_next);
	}
	auto left = to_next;
	if(size % 2 != 0)
	    left = left->next;
	auto right = pivots;
	while(left != nullptr)
	{
	    std::cout << " compare "<< left->val << " and " << right->val << '\n';
	    if(left->val != right->val)
		return false;
	    left = left->next;
	    right = right->next;
	}
	return true;
    }
};

#include <initializer_list>
#include <vector>
ListNode* make_list(std::initializer_list<int> list)
{
    ListNode* current  = new ListNode;
    auto head = current;
    for(auto a: list)
    {
	current->next = new ListNode(a);
	current = current->next;
    }
    auto real_head = head->next;
    delete head;
    return real_head;
}
int main()
{
    auto list = make_list({1,2,2,3,4,5,6,7,6,5,4,3,2,2,1});
    Solution sol;
    sol.isPalindrome(list);
}
