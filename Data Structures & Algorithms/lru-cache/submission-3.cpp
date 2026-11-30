class LRUCache {
private:
    int capacity;
    // doubly linked list cache, key, value
    list<pair<int,int>> cache;
    // mp store the key and iterator
    unordered_map<int, list<pair<int,int>>::iterator> mp;
    
public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        if (mp.count(key)) {
            // get the value
            auto it = mp[key];
            int value = it->second;
            
            cache.erase(it); // it 在 erase() 之后 失效（invalidated） 了。
            cache.push_front({key, value});
            mp[key] = cache.begin();
            return value;
        } else {
            return -1;
        }
    }
    
    void put(int key, int value) {
        // if key exists
        if(mp.count(key)) {
            auto it = mp[key];
            cache.erase(it);
        } 
        cache.push_front({key, value});
        mp[key] = cache.begin();
        while(mp.size() > capacity) {
            auto it = cache.end();
            int key = prev(it)-> first;
            cache.erase(prev(it));
            mp.erase(key);
        }  
    }
};
