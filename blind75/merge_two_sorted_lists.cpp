#include <vector>
#include <iostream>

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
    void printList()
	{
	    auto temp = this;
	    std::cout << '\n';
	    do
	    {
		std::cout << " " << temp->val ;
		temp = temp->next;
	    }while(temp);
	    std::cout << '\n';
	    temp = this;
	    do
	    {
		std::cout << " " << temp ;
		temp = temp->next;
	    }while(temp);
	    std::cout << '\n';

	}

};

ListNode * listConstructor(std::initializer_list<int> vect)
{
    ListNode* result = new ListNode(*vect.begin());
    ListNode* temp = result;
    for(int i =1; i < vect.size(); i++)
    {
	ListNode*next = new ListNode(*(vect.begin() + i));
	temp->next = next;
	temp = next;
    }
    return result;
}

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
 };


int main()
{
    {
	auto l1 = listConstructor({1,2,5});
	auto l2 = listConstructor({1,3,5});
	Solution sol;
	auto a = sol.mergeTwoLists(l1,l2);
	a->printList();
    }
    {
	auto l1 = listConstructor({1,2,5});
	auto l2 = listConstructor({1,3,5});
	Solution sol;
	auto a = sol.mergeTwoLists(l2,l1);
	a->printList();
    }

}
