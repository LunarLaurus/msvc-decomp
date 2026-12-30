// 0x107698c0 MATCH flags=/O2 /Oy /G5 /Gy size=78
typedef struct L2_DNODE {
    struct L2_DNODE *prev;      
    unsigned int pad04[2];      
    struct L2_DNODE *next;      
} L2_DNODE;

typedef struct L2_NODE {
    struct L2_NODE *next;       
    void *data04;               
    struct L2_NODE *link08;     
    struct L2_NODE *prev0c;     
    unsigned int field10;       
    struct L2_NODE *child14;    
    struct L2_NODE *list18;     
    void *ptr1c;                
    struct L2_NODE *list20;     
    unsigned int field24;       
    unsigned int field28;       
    struct L2_NODE *link2c;     
    struct L2_NODE *list30;     
} L2_NODE;

typedef struct L2_PAIR {
    unsigned int first;         
    struct L2_PAIR *next;       
    unsigned int second;        
} L2_PAIR;

typedef struct L2_PAIR_OWNER {
    L2_PAIR *head;              
} L2_PAIR_OWNER;

typedef struct L2_HASH_ITEM {
    unsigned int key;           
    void *val;                  
    struct L2_HASH_ITEM *next;  
} L2_HASH_ITEM;

typedef struct L2_OWNER_8 {
    struct L2_OWNER_8 *next;    
    unsigned int pad04;         
    struct L2_OWNER_8 *parent;  
    unsigned int pad0c[5];      
    L2_NODE *list20;            
} L2_OWNER_8;

typedef struct L2_TAG_ITEM {
    void *pad00;                
    unsigned char tag04;        
    unsigned char flags05;      
} L2_TAG_ITEM;

typedef struct L2_TAG_WRAP {
    struct L2_TAG_WRAP *next;   
    L2_TAG_ITEM *item;          
} L2_TAG_WRAP;

typedef struct L2_BUCKET_OWNER {
    struct L2_BUCKET_OWNER *next; 
    void *pad04;                
    struct L2_BUCKET_OWNER *link08; 
    unsigned int pad0c[8];      
    struct L2_BUCKET_OWNER *prev2c; 
    L2_TAG_WRAP *list30;        
} L2_BUCKET_OWNER;

typedef struct L2_HDR {
    void *f00;                  
    void *f04;                  
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    void **f14;                 
} L2_HDR;

typedef struct L2_CHUNK {
    struct L2_CHUNK *next;      
    void *items[1];             
} L2_CHUNK;

typedef struct L2_CHUNK_LIST {
    unsigned int total;         
    unsigned short cap;         
    unsigned short pad06;       
    unsigned int used;          
    unsigned int pad0c[4];      
    L2_CHUNK *cur;              
} L2_CHUNK_LIST;

typedef struct L2_REC_LIST {
    struct L2_REC_LIST *next;   
    unsigned int pad04;         
    unsigned int f08;           
    unsigned int pad0c;         
    unsigned int f10;           
    unsigned int pad14;         
    unsigned int f18;           
} L2_REC_LIST;

typedef struct L2_SYM_FLAGS {
    struct L2_SYM_FLAGS *next;  
    unsigned int pad04[5];      
    unsigned int flags18;       
} L2_SYM_FLAGS;

typedef struct L2_SYM_BOX {
    L2_SYM_FLAGS *head;         
} L2_SYM_BOX;

typedef struct L2_SYM_OWNER {
    unsigned int pad00[2];      
    L2_SYM_BOX *box;            
} L2_SYM_OWNER;

typedef struct L2_BIT_TARGET {
    unsigned int pad00[24];     
    void *bv60;                 
} L2_BIT_TARGET;

typedef struct L2_BIT_NODE {
    L2_BIT_TARGET *target;      
    struct L2_BIT_NODE *next;   
} L2_BIT_NODE;

typedef struct L2_BIT_OWNER {
    unsigned int pad00[8];      
    L2_BIT_NODE *list20;        
    unsigned int pad24[18];     
    short bit6c;                
} L2_BIT_OWNER;

typedef struct L2_KIND_ITEM {
    struct L2_KIND_ITEM *next;  
    unsigned int pad04;         
    unsigned char kind08;       
    unsigned char pad09[11];    
    struct L2_KIND_ITEM *left14;
    struct L2_KIND_ITEM *list18;
} L2_KIND_ITEM;

typedef struct L2_WRAP32 {
    struct L2_WRAP32 *next;     
    unsigned char *item04;      
} L2_WRAP32;

typedef struct L2_SPLIT_CHILD {
    unsigned int pad00;         
    L2_DNODE **slot04;          
    void *link08;               
} L2_SPLIT_CHILD;

typedef struct L2_SPLIT_OWNER {
    unsigned int pad00;         
    L2_DNODE *cur04;            
    void *link08;               
    unsigned int pad0c[2];      
    struct L2_SPLIT_CHILD *list14; 
} L2_SPLIT_OWNER;

typedef struct L2_NODE24 {
    unsigned int pad00;         
    unsigned char tag04;        
    unsigned char pad05[3];     
    struct L2_NODE24 *first08;  
    struct L2_NODE24 *next0c;   
    unsigned int pad10[5];      
    unsigned int key24;         
    unsigned int pad28[3];      
    unsigned int id34;          
} L2_NODE24;

typedef struct L2_VISIT_NODE {
    struct L2_VISIT_NODE *next; 
    unsigned int key04;         
    unsigned int pad08[4];      
    struct L2_VISIT_NODE *list18; 
} L2_VISIT_NODE;

extern void *__fastcall fn_10701011(unsigned int tag, unsigned int size);
extern void *(__fastcall *g_ArenaAlloc)(unsigned int size);
extern void (__fastcall *g_FreeWorkItem)(void *item);
extern L2_DNODE *g_FreeList20;
extern L2_WRAP32 *g_WorkList;
extern int g_WorkListEnabled;
extern L2_NODE *g_HashBuckets16[16];
extern L2_HASH_ITEM *g_HashBuckets32[32];
extern L2_BUCKET_OWNER *g_BucketRoot;
extern unsigned int g_1079d664;

extern void __fastcall DListUnlink(L2_DNODE *node);
extern L2_PAIR *__fastcall PairAlloc(L2_PAIR_OWNER *owner);
extern void __fastcall PairFree(L2_PAIR_OWNER *owner, L2_PAIR *node);
extern void __fastcall VisitItem32(unsigned int val);
extern void __fastcall ListRemoveFlag25(L2_SYM_FLAGS *node, L2_SYM_OWNER *owner);
extern L2_DNODE *__fastcall CloneDLinkNode(L2_DNODE *node);
extern int __fastcall BvTestBit(const void *bv, int bit);
extern void __fastcall ApplyRecItem(void *ctx, unsigned int f18, unsigned int f10, unsigned int f08);
extern void **__fastcall InitSelfLink(void);
extern void __fastcall VisitInnerNode(void *node);
extern L2_SPLIT_CHILD *__fastcall AllocSplitChild(void);
extern void __fastcall VisitReplaceLeaf(L2_VISIT_NODE *node);

typedef struct L2_POOL_REC {
    struct L2_POOL_REC *next;   
    void *val04;                
} L2_POOL_REC;
typedef struct L2_GENERIC_NODE {
    struct L2_GENERIC_NODE *next; 
    unsigned int op;              
    unsigned char kind;           
    unsigned char flags09;        
    unsigned short ty;            
    unsigned int pad0c;           
    unsigned char flags10;        
    unsigned char pad11[3];       
    struct L2_GENERIC_NODE *left; 
    struct L2_GENERIC_NODE *right;
    struct L2_GENERIC_NODE *list1c;
} L2_GENERIC_NODE;
typedef struct L2_PROP_CTX {
    unsigned int pad00[2];      
    void *f08;                  
    void *f0c;                  
    void *f10;                  
} L2_PROP_CTX;
extern L2_NODE *g_KeyList;
extern L2_POOL_REC *g_FreePoolList;
extern L2_POOL_REC *g_GlobalFreePool;
extern L2_POOL_REC *g_TagFreeLists[16];
extern void *g_SavedListCtx;
extern int __fastcall ListContainsKey(const L2_NODE *head, unsigned int key);
extern L2_NODE *__fastcall ListPrependKey(L2_NODE *head, unsigned int key);
extern void __fastcall InitPoolRec(L2_POOL_REC *rec, unsigned int tag, void *arg);
extern void __fastcall VisitPairA(void *b, void *left, void *a);
extern void __fastcall VisitPairB(void *a, void *b, void *left);
extern void __fastcall ResetStep1(void *n);
extern void __fastcall ResetStep2(void *n);
extern void __fastcall ResetStep3(void *n);
extern void __fastcall ResetStep4(void *n);
extern void __fastcall ResetStep5(void *n, int zero);
extern void __fastcall ResetStep6(void *n);
extern void *__fastcall BeginCtxCall(void *a);
extern void *__fastcall MidCtxCall(void *a);
extern void __fastcall EndCtxCall(void *f00, void *f18, void *r, void *f1c, void *b);
extern void __fastcall VisitChildCb1(void *node);
extern void __fastcall VisitChildCb2(void *node);
extern void __fastcall WalkNodeList(void *ctx, void *list, void (__fastcall *cb)(void *));
extern void __fastcall PrepListCopy(void *dst, const L2_PROP_CTX *src);
extern L2_NODE *__fastcall InsertListCopy(void *dst, void *f08, void *b);
extern void __fastcall GetSpanBoundA(void *span, int flag, unsigned int *out);
extern void __fastcall GetSpanBoundB(void *span, int flag, unsigned int *out);
extern void *__fastcall FindTargetByKey(void *owner, void *key);
extern void __fastcall UpdateOwnerPair(void *owner, void *val, void *arg);
extern void __fastcall AttachTargetLink(void *target, void *node, int zero);
extern void __fastcall ReleaseLink08(void *p);
extern void *__fastcall AttachRightChild(void *dst, void *owner, void *right);
extern void __fastcall FinalizeDetached(void *owner);
extern void *__fastcall AllocKind6(unsigned int kind);
extern void __fastcall WrapKind6(void *n, void *arg);
extern void *__fastcall WrapKind27(void *n);
extern void __fastcall AttachKind6(void *owner, void *n);
extern void *__fastcall LookupList1c(void *owner, void *left, void **out);
extern void *__fastcall BuildKind17(unsigned char ty, void *unused, void *r, void *r0);
extern void *__fastcall FinalizeKind17(void *built, unsigned short ty);

L2_NODE24 *__fastcall ListFindOrAlloc24(L2_NODE24 *owner, unsigned int key) {
    L2_NODE24 *head = owner->first08;
    L2_NODE24 *prev = 0;
    L2_NODE24 *p;
    unsigned int id;
    for (p = head; p != 0; p = p->next0c) {
        if (p->key24 == key) {
            return p;
        }
        prev = p;
    }
    p = (L2_NODE24 *)fn_10701011(4, 0x54);
    id = g_1079d664;
    p->tag04 = 0x0e;
    p->id34 = id;
    g_1079d664 = id + 1;
    p->first08 = head;
    p->key24 = key;
    prev->next0c = p;
    return p;
}
