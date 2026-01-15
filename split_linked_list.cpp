#include "list.h"
#include <vector>
class Solution {
public:
    std::vector<ListNode*> splitListToParts(ListNode* head, int k) {
	if(!head)
	    return std::vector<ListNode*>(k, {});
	auto current = head;
	auto size = 0;
	while (current)
	{
	    ++size;
	    current = current->next;
	}

	auto newListSize = size /k;
	std::vector<int> listSize(k,newListSize);
	if(size < k)
	{
	    listSize = std::vector<int>(k, 1);
	}
	else
	{
	    auto mod = size % k;
	    if(mod == 0)
	    {
		// we can create all lists with same size;
	    }
	    else
	    {
		auto tempMod = mod;
		for(int i =0;i < tempMod; i++)
		{
		    ++listSize[i];
		}
	    }
	}
	std::vector<ListNode*> res(k, {});
	int resIndex = 0;
	current = head;
	auto index = 1;
	auto listHead = head;
	while(current)
	{
	    if(index == listSize[resIndex])
	    {
		res[resIndex++] = listHead;
		listHead  = current->next;
		current->next = nullptr;
		current = listHead;
		index = 1;
	    }
	    else
	    {
		current = current->next;
		++index;
	    }
	}
	return res;
    }
};


int main()
{
    auto list = listConstructor({1,2,3});
    Solution sol;
    auto res = sol.splitListToParts(list, 5);
    for(auto a:res)
    {
	if(a)
	    a->printList();
	else
	    std:: cout << " empty\n";
    }
    list = listConstructor({1,2,3,4,5,6,7,8,9,10});
    res = sol.splitListToParts(list, 3);
    for(auto a:res)
    {
	if(a)
	    a->printList();
	else
	    std:: cout << " empty\n";
    }

}
