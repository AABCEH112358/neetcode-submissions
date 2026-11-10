class LRUCache {
private: 
    struct Node{ 
        int key;
        int value; 
    };
    std::list<Node> stack; 
    unordered_map<int, list<Node>::iterator> cache; 
    int capacity; 
public:
    LRUCache(int capacity) : capacity(capacity){}
    
    int get(int key) {
        if(cache.contains(key)){
            stack.splice(stack.begin(), stack, cache[key]);
            return cache[key] -> value;
        }
        return -1; 
    }
    
    void put(int key, int value) {
        if(cache.contains(key)){
            auto iter = cache[key];
            iter->value = value; 
            stack.splice(stack.begin(), stack, cache[key]);
        } 
        else if (cache.size() >= capacity){
            cache.erase(stack.back().key);
            stack.pop_back();
            stack.push_front({key, value});
            cache[key] = stack.begin();
        }
        else{
            stack.push_front({key, value});
            cache[key] = stack.begin();
        }
    }
};
