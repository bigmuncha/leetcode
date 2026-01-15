#include <random>
class Skiplist {
public:
    Skiplist() {
	sizeOf = 4;
	head[0].down = nullptr;
	head[1].down = &head[0];
	head[2].down = &head[1];
	head[3].down = &head[2];
    }
    
    bool search(int target) {
	auto current = &head[sizeOf - 1];
	while(current)
	{
	    if(current->num == target)
		return true;
	    if(current->next == nullptr)
	    {
		current = current->down;
		continue;
	    }
	    if(current->next && target < current->next->num)
	    {
		current = current->next;
		continue;
	    }
	}
	return false;
    }

    void add(int num) {
	auto counFlip = num % sizeOf;
	if(counFlip == 0)
	    counFlip = 1;
	auto current = &head[sizeOf -1];
	auto Level = sizeOf - 1;
	while(current)
	{
	    if(current->next == nullptr && Level == counFlip)
	    {
		node* newNode= new node{num, nullptr,nullptr};
		current->next = newNode;
	    }
	}
    }

    bool erase(int num) {
        
    }
private:
    struct node
    {
	int num = - 1;
	node * next{};
	node * down{};
    };
    bool flip()
	{
	    int val;
	}
    int sizeOf = 4;
    node head[4];
};


