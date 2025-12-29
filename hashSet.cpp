class MyHashSet {
public:
    MyHashSet() {
	hashSize = 10*10*10 * 10;
        memory = new node[ hashSize];
    }
    
    void add(int key) {
        auto offsett = key % hashSize;
	node* current = &memory[offsett];
	if(current->key == badKey)
	    current->key = key;
	else
	{
	    node* newNode = new node{key, nullptr};
	    while(current)
	    {
		if(current->key == key)
		    return;
		if(current->next == nullptr)
		    break;
		current = current->next;
	    }
	    current->next = newNode;
	}
    }

    void remove(int key) {
	auto offsett = key % hashSize;
	node* current = &memory[offsett];
	if(current->key == badKey)
	    return;
	else
	{
	    auto prev = current;
	    while(current)
	    {
		if(current->key == key)
		{
		    break;
		}
		else
		{
		    prev = current;
		    current = current->next;
		}
	    }
	    if(!current)
		return;
	    if(prev != current)
	    {
		    prev->next = current->next;
		    delete current;
	    }
	    else
	    {
		if(current->next == nullptr)
		{
		    current->key = badKey;
		    return;
		}
		else
		{
		    auto remover = current->next;
		    current->key = current->next->key;
		    current->next = current->next->next;
		    delete remover;
		}
	    }
	}
    }
    bool contains(int key) {
	auto offsett = key % hashSize;
	node* current = &memory[offsett];
	while(current)
	{
	    if(current->key == key)
		return true;
	    current = current->next;
	}
	return false;
    }
private:
    struct node
    {
	int key{badKey};
	node* next{};
    };
    static constexpr int badKey = 0xffffff;
    int hashSize;
    node *memory;
};
