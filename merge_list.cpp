
#include <vector>
#include <iostream>
#include <assert.h>

//Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
    void printList()
	{
	    auto temp = this;
	    do
	    {
		std::cout << " " << temp->val;
		temp = temp->next;
	    }while(temp);
	    std::cout << '\n';

	}
};

ListNode * listConstructor(std::vector<int> vect)
{
    assert(!vect.empty());
    ListNode* result = new ListNode(vect[0]);
    ListNode* temp = result;
    for(int i =1; i < vect.size(); i++)
    {
	ListNode*next = new(ListNode);
	next->val = vect[i];
	temp->next = next;
	temp = next;
    }
    return result;
}


class Solution {
public:
    ListNode* mergeKLists(std::vector<ListNode*>& lists) {

	if(lists.empty())
	    return {};

	ListNode *result = lists.front();
	for(auto iter = lists.begin() +1 ;iter != lists.end();  iter++)
	{
	    auto current = *iter;
	    auto res_temporary = result;
	    ListNode* comparator;
	    ListNode* main;
	    if(!current)
		continue;
	    if(!result)
	    {
		result = current;
		continue;
	    }
	    if(res_temporary->val < current->val)
	    {
		main = res_temporary;
		comparator = current;
	    }
	    else
	    {
		main = current;
		comparator = res_temporary;
	    }
	    result = main;
	    std::cout << "new Iteration ";
	    result->printList();
	    while(true)
	    {
		std:: cout<< "main: ";
		main->printList() ;
		std:: cout<< "comparator: ";
		comparator->printList();

		if(!comparator)
		    break;
		if(!main->next)
		{
		    main->next = comparator;
		    break;
		}
		auto left = main->next->val;
		auto right = comparator->val;
		std::cout << "compare :" <<left << " and " << right <<'\n';
		if(left > right)
		{
		    auto temp = main->next;
		    main->next = comparator;
		    std::cout << "change next\n";
		    comparator = temp;
		    main = main->next;
		}
		else
		{
		    main = main->next;
		    std::cout << "move main\n";
		}
		result->printList();
	    }

	}
	return result;
    }
};


int main()
{
    Solution sol;
    std::vector<ListNode*> vect({listConstructor({1,4,5}),listConstructor({1,3,4}), listConstructor({2,6})});
    //std::vector<ListNode*> vect({listConstructor({1,4,5}),listConstructor({1,3,4}), listConstructor({2,6})});
    sol.mergeKLists(vect);
}
