struct ListNode
{
    int key;
    int val;
    ListNode* prev;
    ListNOde* next;

}
class LRUCache {
public:
    int capacity;
    unordered_map<int,ListNode*>mp(capacity);
    LRUCache(int capacity) {
        
    }
    
    int get(int key) {
        //need to retrieve 

        
    }
    
    void put(int key, int value) {
        if(map.find(key))
        
    }
};
