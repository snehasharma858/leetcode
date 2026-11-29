#include <unordered_map>
using namespace std;

class LRUCache {
public:

public:
class Node{
    public:
     int key;
        int value;
        Node* prev;
        Node* next;
         Node(int k, int v) {
            key = k;
            value = v;
            prev = NULL;
            next = NULL;
        }
};
unordered_map<int,Node*> mp;
Node* head;
Node* tail;
int capacity;
    LRUCache(int capacity) {

        this->capacity=capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }
    void RemoveNode(Node* node){
        Node* prevnode=node->prev;
        Node* nextnode=node->next;
        prevnode->next=nextnode;
        nextnode->prev=prevnode;
    }
    void insertAfterTail(Node* node){
         Node* prevNode = tail->prev;
          prevNode->next = node;
        node->prev = prevNode;

        node->next = tail;
        tail->prev = node;
    }
     // Move node to most recently used position
    void makeRecentlyUsed(Node* node) {
        RemoveNode(node);
        insertAfterTail(node);
    }
    
    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }
         Node* node = mp[key];

        makeRecentlyUsed(node);

        return node->value;
        
    }
    
    void put(int key, int value) {
         if (mp.find(key) != mp.end()) {
            Node* node = mp[key];

            node->value = value;

            makeRecentlyUsed(node);

            return;
        }
             // Create new node
        Node* node = new Node(key, value);

        // Store node in hashmap
        mp[key] = node;

        // Insert at the most recently used position
        insertAfterTail(node);
         if (mp.size() > capacity) {
            Node* lruNode = head->next;

            RemoveNode(lruNode);

            mp.erase(lruNode->key);

            delete lruNode;
        }
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */