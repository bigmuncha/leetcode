#include <iostream>

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
        void printList()
	{
	    int counter = 0; 
	    auto temp = this;
	    do
	    {
		std::cout << " " << temp->val;
		temp = temp->next;
		counter++;
		if(counter > 30)
		    break;
	    }while(temp);
	    std::cout << '\n';
	}
    bool findLoop()
	{
	    auto slow = this;
	    auto fast = this;
	    while(fast && fast->next)
	    {
		slow = slow->next;
		fast = fast->next->next;
		if(slow == fast)
		    throw std::exception{};
	    }
	    return false;
	}
};

ListNode * listConstructor(std::initializer_list<int> vect)
{
    if(vect.size() == 0)
	return nullptr;
    ListNode* result = new ListNode(*vect.begin());
    ListNode* temp = result;
    for(int i =1; i < vect.size(); i++)
    {
	ListNode*next = new(ListNode);
	next->val = *(vect.begin() + i);
	temp->next = next;
	temp = next;
    }
    return result;
}
void freeList(ListNode* lst)
{
    while(lst)
    {
	auto tmp = lst;
	lst = lst->next;
	delete tmp;
    }
}
