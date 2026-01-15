#include <iostream>

class MyLinkedList {
public:
    MyLinkedList() {
	head = nullptr;
    }

    void printList()
	{
	    if(head == nullptr)
	    {
		std::cout <<" empty\n";
	    }
	    auto curr = head;
	    while (curr)
	    {
		std::cout << curr->val <<' ';
		curr = curr->next;
	    }
	    std::cout << '\n';
	}
    int get(int index) {
        int local_index = 0;
	auto current = head;
	while(current)
	{
	    if(local_index == index)
		return current->val;
	    current = current->next;
	    ++local_index;
	}
	return -1;
    }

    void addAtHead(int val) {
	node * newNode = new node{val, head};
	head = newNode;
    }

    void addAtTail(int val) {
	node * newNode = new node{val, nullptr};
	if(!head)
	{
	    head = newNode;
	    return;
	}
	auto curr = head;
	while(curr->next)
	{
	    curr = curr->next;
	}
	curr->next = newNode;
    }

    void addAtIndex(int index, int val) {
	if(index == 0)
	{
	    node * newNode = new node{val, head};
	    head = newNode;
	}
	int local_index = 1;
	auto current = head;
	while(current)
	{
	    if(local_index == index)
	    {
		node * newNode = new node{val};
		newNode->next = current->next;
		current->next = newNode;
		return;
	    }
	    current = current->next;
	    ++local_index;
	}
    }
    void deleteAtIndex(int index) {

	if(index == 0 && head)
	{
	    auto tmphead = head;
	    head = head->next;
	    delete tmphead;
	    return;
	}
	auto prev = head;
	auto current = prev->next;
	auto local_index = 1;
	while(current)
	{
	    if(local_index == index)
	    {
		prev->next = current->next;
		delete current;
		return;
	    }
	    prev = current;
	    current = current->next;

	    ++local_index;
	}
    }
private:
    struct node
    {
	int val;
	node* next;
    };
    node * head;
};

#include <iostream>
int main()
{
    MyLinkedList myLinkedList = MyLinkedList();
    myLinkedList.addAtHead(7);
    myLinkedList.addAtHead(2);
    myLinkedList.addAtHead(1);
    myLinkedList.printList();
    myLinkedList.addAtIndex(3, 0);
    myLinkedList.printList();
    myLinkedList.deleteAtIndex(2);
    myLinkedList.printList();
    myLinkedList.addAtHead(6);
    myLinkedList.printList();
    myLinkedList.addAtTail(4);
    myLinkedList.printList();
    std::cout << myLinkedList.get(4) << '\n';
    myLinkedList.addAtHead(4);
    myLinkedList.addAtIndex(5, 0);
    myLinkedList.addAtHead(6);
}
