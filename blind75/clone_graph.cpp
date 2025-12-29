#include <vector>

using namespace std;
class Node {

public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
#include <array>
#include <queue>
#include <iostream>
#include <set>
class Solution {
public:
    Node* cloneGraph(Node* node) {
	std::array<Node*, 100> newHolder{};
	newHolder.fill({});
	if(!node)
	{
	    return nullptr;
	}
	std::queue<Node*> from_node;
	std::array<bool, 100> checker{};
	checker.fill(false);
	from_node.push(node);
	checker[node->val] = true;;
	Node* newNode = new Node(node->val);
	newHolder[node->val] = newNode;
	auto head = newNode;
	while(!from_node.empty())
	{
	    const auto curr = from_node.front();
	    std::cout << " work with " << curr->val ;
	    from_node.pop();

	    if(!newNode)
	    {
		if(newHolder[curr->val] != nullptr)
		{
		    newNode = newHolder[curr->val];
		}
		else
		{
		    std::cout << " create new node here " << curr->val;
		    newNode = new Node(curr->val);
		}
	    }

	    for(auto a: curr->neighbors)
	    {
		if(newHolder[a->val])
		{
		    std::cout << " pus in vector " << a->val;
		    newNode->neighbors.push_back(newHolder[a->val]);
		}
		else
		{
		    auto next = new Node(a->val);
		    newHolder[a->val] = next;
		    std::cout <<" create new node " << " a->val " << a->val;
		    newNode->neighbors.push_back(next);
		    if(!checker[a->val])
		    {
			checker[a->val] = true;
			from_node.push(a);
		    }
		}
	    }
	    std::cout << '\n';
	    newNode = nullptr;
	}
	return head;
    }
};

void printGraph(Node* head)
{
    std::queue<Node*> node;
    std::array<bool, 100> was;
    node.push(head);
    was[head->val] = true;
    while(!node.empty())
    {
	auto curr = node.front();
	node.pop();

	std::cout << " val: " << curr->val;
	std::cout << " [";
	for(auto a: curr->neighbors)
	{
	    std::cout <<" "<<a->val;
	    if(!was[a->val])
	    {
		was[a->val] = true;
		node.push(a);
	    }
	}
	std::cout << "] ";
    }
    std::cout << "\n";
}
int main()
{
    Node *one = new Node(1);
    Node *two = new Node(2);
    Node *three = new Node(3);
    Node *four = new Node(4);
    one->neighbors = {two, four};
    two->neighbors = {one, three};
    three->neighbors = {two, four};
    four->neighbors = {one, three};

    printGraph(one);
    Solution sol;
    auto snew = sol.cloneGraph(one);
    std::cout <<"\\n";
    printGraph(snew);
}
