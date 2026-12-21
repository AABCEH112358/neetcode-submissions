class LRUCache {
    std::list<pair<int, int>> stack; 
    std::unordered_map<int, list<pair<int, int>>::iterator> cache; 
    int capacity; 
public:
    
    LRUCache(int capacity) : capacity(capacity) {}
    
    int get(int key) {
        if(cache.count(key) > 0){
            stack.splice(stack.begin(), stack, cache[key]);
            return cache[key] -> second; 
        }
        return -1;
    }
    
    void put(int key, int value) {

        if(cache.count(key) > 0){
            cache[key] -> second = value;
            stack.splice(stack.begin(), stack, cache[key]); 
            return; 
        }

        if(cache.size() >= capacity){
            cache.erase(stack.back().first); 
            stack.pop_back();
        }
        
        stack.push_front({key, value}); 
        cache[key] = stack.begin();
    }
};
