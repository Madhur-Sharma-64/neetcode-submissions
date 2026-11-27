class node {
public:
    int val, key;
    node* prev;
    node* next;

    node(int k, int v) {
        val = v;
        key = k;
        next = prev = nullptr;
    }
};

class LRUCache {
public:

node* head = new node(-1, -1);
node* tail = new node(-1, -1);
int cap;

unordered_map<int, node*> cache;

    void add ( node* nod ) {
        node* n = head->next;

        head->next = nod;
        nod->prev = head;
        nod->next = n;
        n->prev = nod;

        cache[nod->key] = nod;
        return;
    }

    void remove ( node* nod ) {
        node* nxt = nod->next;
        node* prv = nod->prev;

        nxt->prev = prv;
        prv->next = nxt;

        cache.erase(nod->key);

        return;
    }

    LRUCache(int capacity) {
       cap = capacity;
       head->next = tail;
       tail->prev = head;
    }
    
    int get(int key) {
        if ( cache.count(key) ) {
            node* node = cache[key];
            remove(node);
            add(node);

            return  node->val;
        }

        return -1;
    }
    void put(int key, int value) {
        if ( cache.count(key) ) {
            node* node = cache[key];
            node->val = value;

            remove(node);
            add(node);

            return;
        }

        if ( cache.size() == cap ) {
            node* rem = tail->prev;
            remove(rem);
            
            delete rem;
        }

        node* nod = new node(key, value);
        add(nod);

        return;
    }
    
};
