
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
#include <iostream>
#include <vector>
ListNode * listConstructor(std::vector<int> vect)
{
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

	auto current_left = l1;
	auto current_right = l2;
	ListNode* longer = l1;
	ListNode* shorter = l2;
	while(true)
	{
	    if(current_left == nullptr)
	    {
		longer = l2;
		shorter = l1;
		break;
	    }
	    else if(current_right == nullptr)
	    {
	        shorter = l2;
		longer = l1;
		break;
	    }
	    current_left = current_left->next;
	    current_right = current_right->next;
	}

	ListNode* last = nullptr;
	int offsett = 0;
	auto retVal = longer;
	while(longer)
	{
	    int right = 0;
	    int left = 0;
	    if(longer)
		right = longer->val;
	    if(shorter)
		left = shorter->val;
	    auto new_int = right + left + offsett;
	    if(new_int >= 10)
	    {
		offsett = 1;
	    }
	    else
	    {
		offsett = 0;
	    }
	    longer->val = new_int % 10;
	    std::cout << "new int set " << longer->val << " right " << right <<" left " << left<<'\n';

	    if(shorter)
		shorter = shorter->next;
	    if(longer && longer->next == nullptr)
	    {
		last = longer;
	    }
	    longer = longer->next;
	}
	if(offsett)
	{
	    last->next = new ListNode(offsett);
	}
	return retVal;
    }
};

int main()
{
    auto l1 = listConstructor({5});
    auto l2 = listConstructor({5});
    Solution sol;
    sol.addTwoNumbers(l1,l2);
}
