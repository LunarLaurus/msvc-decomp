// 0x10750ec5 MATCH flags=/O2 /Oy /G5 /Gy size=98
typedef struct EC3_SLIST {
    struct EC3_SLIST *next;     
    void *val;                  
} EC3_SLIST;

typedef struct EC3_EDGE {
    struct EC3_EDGE *next00;    
    struct EC3_EDGE *next04;    
    void *node08;               
    void *node0c;               
} EC3_EDGE;

typedef struct EC3_SYM {
    struct EC3_SYM *next;       
    unsigned char kind04;       
    unsigned char pad05[3];     
    struct EC3_SYM *base08;     
    struct EC3_SYM *link0c;     
    unsigned short ty10;        
    unsigned short pad12;       
    void *f14;                  
    unsigned int f18;           
    void *f1c;                  
    int f20;                    
    int f24;                    
    void *f28;                  
    void *f2c;                  
    void *f30;                  
} EC3_SYM;

typedef struct EC3_TUPLE {
    struct EC3_TUPLE *next;     
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct EC3_TUPLE *prev0c;   
    unsigned short f10;         
    unsigned char state12;      
    unsigned char pad13;        
    void *f14;                  
    void *f18;                  
    void *f1c;                  
    void *f20;                  
    void *f24;                  
    void *f28;                  
    void *f2c;                  
    void *f30;                  
    void *f34;                  
} EC3_TUPLE;

typedef struct EC3_BLK {
    struct EC3_BLK *next;       
    struct EC3_BLK *prev;       
    EC3_EDGE *preds;            
    EC3_EDGE *succs;            
    struct EC3_BLK *f10;        
    struct EC3_BLK *f14;        
    unsigned int flags18;       
    struct EC3_TUPLE *head1c;   
    struct EC3_TUPLE *tail20;   
    void *f24;                  
    void *f28;                  
    void *f2c;                  
    void *f30;                  
    void *f34;                  
    void *f38;                  
    void *f3c;                  
    void *f40;                  
    void *f44;                  
    void *f48;                  
    void *f4c;                  
    void *f50;                  
    void *f54;                  
    void *f58;                  
    void *f5c;                  
    void *bv60;                 
    void *bv64;                 
    void *f68;                  
    short idx6c;                
    short f6e;                  
    short f70;                  
} EC3_BLK;

typedef struct EC3_LOOP {
    struct EC3_LOOP *next;      
    void *f04;                  
    void *f08;                  
    void *f0c;                  
    void *f10;                  
    EC3_BLK *head14;            
    EC3_BLK *tail18;            
    void *f1c;                  
    void *f20;                  
} EC3_LOOP;

typedef struct EC3_ITEM16 {
    struct EC3_ITEM16 *next;    
    EC3_TUPLE *val04;           
    EC3_TUPLE *val08;           
    unsigned char flags0c;      
} EC3_ITEM16;

typedef struct EC3_WRAP_ITEM {
    struct EC3_WRAP_ITEM *next; 
    EC3_TUPLE *head;            
    EC3_TUPLE *tail;            
} EC3_WRAP_ITEM;

#define EC3_U32(p, off) (*(unsigned int *)((char *)(p) + (off)))
#define EC3_PTR(p, off) (*(void **)((char *)(p) + (off)))

extern void __fastcall ResetPoolSlot(unsigned int pool);
extern void __fastcall ListPrependSplice(EC3_TUPLE *head, EC3_TUPLE *tail);
extern EC3_TUPLE *__fastcall MakeNodeKind25Op431(void);
extern EC3_TUPLE *__fastcall E2_MakeRegNode149(unsigned int op, unsigned short ty);

extern void *__fastcall Helper01011(unsigned int pool, unsigned int size);
extern unsigned int __fastcall Helper01117(int kind);
extern EC3_TUPLE *__fastcall Helper01330(unsigned int op, unsigned short ty, void *a, int b, int c);
extern void __fastcall Helper01a73(void *p);
extern void __fastcall Helper01c76(EC3_TUPLE *node);
extern void *__fastcall Helper01ef1(EC3_TUPLE *node);
extern void __fastcall Helper0222d(void *dst, void *src);
extern void __fastcall Helper024b1(void *dst, void *src);
extern void __fastcall Helper02545(void *dst, void *src);
extern EC3_TUPLE *__fastcall fn_10701dd3(unsigned int op, unsigned short ty, EC3_TUPLE *a, EC3_TUPLE *b, void *fn, EC3_TUPLE *c);
extern void __fastcall fn_107023ea(EC3_TUPLE *after, EC3_TUPLE *node);
extern int __fastcall Helper034bc(void *a, void *b);
extern EC3_TUPLE *__fastcall CallHelper037f3(EC3_TUPLE *node, void *arg);
extern void __fastcall Helper03ece(EC3_TUPLE *a, EC3_TUPLE *b);
extern void __fastcall SetChildSym(EC3_TUPLE *node, EC3_TUPLE *sym, int flag);
extern void __fastcall Helper098ea(EC3_TUPLE *node);
extern int __fastcall Helper10180(EC3_TUPLE **pNode, EC3_TUPLE *arg, EC3_TUPLE **pHead);
extern void *__fastcall Helper10e22(void *list, void *x);
extern int __fastcall Helper12b78(void *a, void *b);
extern EC3_TUPLE *__fastcall Helper16cc1(EC3_ITEM16 *item, EC3_TUPLE *arg);
extern void __fastcall Helper16b0c(EC3_TUPLE *a, EC3_TUPLE *b, int c, void *d);
extern EC3_TUPLE *__fastcall Helper1da40(unsigned short ty, unsigned short ty2);
extern void __fastcall fn_1071b48b(EC3_TUPLE *n);
extern unsigned int __fastcall Helper4085b(unsigned short v);
extern void __fastcall Helper41531(void *tbl, unsigned int key, void *a, void *b);
extern void __fastcall Helper49376(EC3_TUPLE *a, EC3_TUPLE *b);
extern void __stdcall Helper4fa7e(void *p);
extern void *__fastcall Helper51662(void *a, unsigned int b);

extern unsigned int g_Arr9338[0x31];    
extern void *g_Ptr9924;                 
extern unsigned int g_PoolTotals[];     
extern EC3_WRAP_ITEM *g_WrapFreeList;   
extern int g_CounterD664;               
extern unsigned int g_ArrF1b0[0x10];    
extern int g_FlagC310;                  
extern unsigned short g_WordC634;       
extern unsigned char g_NodeArrC730[];   
extern unsigned int g_TableE0b8[];      
extern void *g_SavedE1b8;               
extern void *g_PairListE1bc;            
extern void *g_FreeListE1d8;            
extern void *g_PtrE214;                 
extern void *g_FlagE240;                

extern void __cdecl memset(void *dst, int val, unsigned int n);
extern unsigned int __cdecl strlen(const char *s);
extern char *__cdecl strcpy(char *dst, const char *src);

EC3_SYM *__fastcall AllocSymByKind(char kind, unsigned int pool);

void __fastcall MarkLoopBlkPreds(EC3_LOOP *loop, EC3_BLK *blk);

void __fastcall ReplaceAllChildSyms1c(EC3_TUPLE *node, EC3_TUPLE *sym);

int __fastcall DiffSymField24(const EC3_SYM *a, const EC3_SYM *b);

EC3_SLIST *__fastcall ListTail(EC3_SLIST *head);

unsigned int __fastcall FloorLog2(unsigned int x);

void __fastcall DrainListToFreeE1d8(EC3_SLIST **head);

int __fastcall VisitPredsOrBit0(void *ctx, EC3_BLK *blk);

void __fastcall SpliceItemIfNotFlag10(EC3_TUPLE *node, EC3_TUPLE *arg);

void __fastcall FreeAllWrapItems(void);

void __fastcall ClearNodeArrFlag10(void);

void __fastcall ClearArr9338(void);

void __fastcall ClearArrF1b0(void);

int __fastcall SumField0cAnd08(const EC3_EDGE *e);

void __fastcall AddOffsetAndInsert41531(unsigned int off, EC3_TUPLE *node, void *val);

char *__fastcall PoolStrdup(const char *s, unsigned int pool);

void __fastcall MergeLoopBlocks4c(EC3_LOOP *loop);

void __fastcall MergeLoopExitPairs(EC3_LOOP *loop);

unsigned int __fastcall ListLength(const EC3_SLIST *head);

void __fastcall ClearFlagAndProcess16b0c(EC3_TUPLE *a, EC3_TUPLE *b, void *c);

EC3_SYM *__fastcall AllocSymKind14WithAux(void);

void __stdcall CallHelper4fa7e(void *p);

EC3_TUPLE *__fastcall FollowSingleUseChain(EC3_TUPLE *node);

void __fastcall ReversePrependTo9924(EC3_EDGE *node);

int __fastcall HalveUntilOdd(int n);

void __fastcall TryUpdateSpanRecord(void *ctx, unsigned int *rec, int idx);

EC3_TUPLE *__fastcall RewriteOp16bNode(EC3_TUPLE *node) {
    unsigned int newOp = (node->op == 0x16b) ? 0x15b : 0x15a;
    EC3_TUPLE *rep;
    EC3_TUPLE *child;
    node->op = 0x145;
    rep = fn_10701dd3(newOp, node->ty, (EC3_TUPLE *)node->f1c, (EC3_TUPLE *)node->f18, (void *)fn_107023ea, node);
    child = (EC3_TUPLE *)node->f1c;
    if (((1u << child->kind) & 6) && ((EC3_SYM *)child->f14)->f14) {
        ((EC3_SYM *)child->f14)->f14 = rep;
    }
    fn_1071b48b(rep);
    return rep->next;
}

void __fastcall SpliceNewOpNode(EC3_TUPLE **slot, unsigned int op);

EC3_TUPLE *__fastcall MakeLinkedRegNode149(EC3_TUPLE *owner);

void __fastcall UpdatePtrE214(void *x);

void *__fastcall FoldNodeWithOp347(EC3_TUPLE *node, EC3_BLK *blk);

void *__fastcall FindMatchingList3c(void *a, EC3_BLK *blk);
