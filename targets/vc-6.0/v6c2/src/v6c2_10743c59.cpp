// 0x10743c59 MATCH flags=/O2 /Oy /G5 /Gy size=49
typedef struct DLIST_NODE {
    struct DLIST_NODE *prev;   
    unsigned int pad04;        
    unsigned int pad08;        
    struct DLIST_NODE *next;   
} DLIST_NODE;

typedef struct DLIST_ITEM {
    struct DLIST_ITEM *next;   
    struct DLIST_ITEM *prev;   
} DLIST_ITEM;

typedef struct DLIST_POOL {
    DLIST_ITEM *head;          
    DLIST_ITEM *tail;          
    unsigned int pad08[5];     
    DLIST_ITEM *freelist;      
} DLIST_POOL;

typedef struct LINK_NODE {
    struct LINK_NODE *next;    
    unsigned int key;          
    struct LINK_NODE *alt;     
    struct LINK_NODE *link0c;  
} LINK_NODE;

typedef struct LINK_OWNER {
    unsigned int pad00[2];     
    LINK_NODE *child08;        
    LINK_NODE *child0c;        
    unsigned int pad10[2];     
    LINK_NODE *head;           
    unsigned int pad1c[13];    
    LINK_NODE *list50;         
} LINK_OWNER;

typedef struct CHILD_ITEM {
    unsigned int pad00[3];     
    struct CHILD_ITEM *next;   
    unsigned int pad10[5];     
    int val;                   
} CHILD_ITEM;

typedef struct CHILD_OWNER {
    unsigned int pad00[2];     
    CHILD_ITEM *first;         
} CHILD_OWNER;

typedef struct PAIR_NODE {
    unsigned int first;        
    struct PAIR_NODE *next;    
    unsigned int second;       
} PAIR_NODE;

typedef struct PAIR_OWNER {
    PAIR_NODE *head;           
} PAIR_OWNER;

typedef struct HASH_NODE {
    struct HASH_NODE *next;    
    unsigned int pad[9];       
    unsigned int hash;         
} HASH_NODE;

typedef struct HASH_TABLE {
    unsigned int pad00;        
    HASH_NODE *buckets[1024];  
} HASH_TABLE;

void __fastcall ListInsertAfter(DLIST_NODE *head, DLIST_NODE *node);

LINK_NODE *__fastcall ListPopAfter(LINK_OWNER *owner);

HASH_NODE *__fastcall HashInsertNode(HASH_TABLE *tbl, HASH_NODE *node);

unsigned int __fastcall ListCount0c(const LINK_OWNER *owner);

LINK_NODE *__fastcall ListNth(LINK_NODE *head, unsigned int n);

void *__fastcall ChildListFindByVal(CHILD_OWNER *owner, int val);

LINK_NODE *__fastcall ListReverse(LINK_NODE *head);

int __fastcall ListContainsAlt(const LINK_NODE *head, const LINK_NODE *target);

int __fastcall ListContainsKey(const LINK_NODE *head, unsigned int key);

void __fastcall DListUnlink(DLIST_NODE *node);

void __fastcall DListFreeNode(DLIST_POOL *pool, DLIST_ITEM *node);

void __fastcall ListSpliceClear(LINK_OWNER *dst, LINK_OWNER *src) {
    LINK_NODE *p = dst->head;
    LINK_NODE *prev = 0;
    while (p != 0) {
        prev = p;
        p = p->next;
    }
    if (prev != 0) {
        LINK_NODE *src_head = src->head;
        src->head = 0;
        prev->next = src_head;
    } else {
        LINK_NODE *src_head = src->head;
        src->head = 0;
        dst->head = src_head;
    }
}

void __fastcall ListRemoveByKey50(LINK_OWNER *owner, unsigned int key);

int __fastcall PairListEqual(const PAIR_OWNER *a, const PAIR_OWNER *b);
