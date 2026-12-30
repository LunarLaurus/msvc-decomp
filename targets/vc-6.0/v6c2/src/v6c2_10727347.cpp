// 0x10727347 MATCH flags=/O2 /Oy /G5 /Gy size=74
typedef struct EC_BITVEC {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits : 24;    
    unsigned int flags : 8;     
} EC_BITVEC;

typedef struct EC_POOL_REC {
    struct EC_POOL_REC *next;   
    void *val;                  
} EC_POOL_REC;

typedef struct EC_REC {
    unsigned int f00;           
    unsigned int f04;           
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    unsigned int f14;           
    unsigned int f18;           
    unsigned int f1c;           
    unsigned int f20;           
} EC_REC;

typedef struct EC_BLK {
    struct EC_BLK *next;        
    struct EC_BLK *prev;        
    unsigned int pad08[22];     
    EC_BITVEC *bv60;            
    EC_BITVEC *bv64;            
    unsigned int pad68;         
    short idx6c;                
} EC_BLK;

typedef struct EC_HDR_OBJ {
    void *f00;                  
    void *f04;                  
    void *blkHdr;               
    void *list0c;               
} EC_HDR_OBJ;

typedef struct EC_SYM {
    unsigned int pad00;         
    unsigned char kind04;       
    unsigned char pad05[3];     
    struct EC_SYM *f08_ptr;     
    unsigned char pad0c[4];     
    unsigned short ty10;        
    unsigned short pad12;       
    void *f14;                  
    unsigned int f18;           
    unsigned int pad1c;         
    void *f20;                  
    int f24;                    
    void *f28;                  
} EC_SYM;

typedef struct EC_NODE {
    struct EC_NODE *next;       
    unsigned int op;            
    unsigned char kind;         
    unsigned char pad09;        
    unsigned short ty;          
    struct EC_NODE *link0c;     
    unsigned short pad10;       
    unsigned char state12;      
    unsigned char pad13;        
    EC_SYM *sym14;              
    struct EC_NODE *right18;    
    struct EC_NODE *left1c;     
    struct EC_NODE *f20;        
} EC_NODE;

typedef struct EC_NODE84 {
    unsigned char raw[0x54];    
} EC_NODE84;

extern EC_POOL_REC *__fastcall FreeListPopValue(EC_POOL_REC *head, void **out_val);
extern void __fastcall InitSymRec(EC_REC *rec, unsigned int a, unsigned int b, unsigned int c);
extern void *__fastcall MakeSymKind3(unsigned short ty);
extern EC_NODE *__fastcall MakeSymKind3Base(void *arg);
extern EC_NODE *__fastcall MakeNodeKind1(unsigned int op, unsigned short ty, EC_NODE *left, EC_NODE *right);
extern EC_NODE *__fastcall MakeNodeKind2(unsigned int op, unsigned short ty, EC_NODE *left);
extern int __fastcall fn_10701346(const EC_BITVEC *bv, unsigned int bit);
extern void __fastcall ClearListFlagBit0(EC_HDR_OBJ *owner);

extern void *__fastcall AllocFromPool(unsigned int pool, unsigned int size);
extern void *__fastcall AllocNode(unsigned char kind);
extern void *__fastcall Helper03ba0(void *a, unsigned short ty, void *b, int c);
extern void *__fastcall Helper440b6(unsigned int n);
extern void *__fastcall Helper017ba(unsigned int n);
extern void __fastcall Helper440f9(void *item);
extern void __fastcall Helper01a73(void *p);
extern EC_NODE *__fastcall Helper1db20(EC_NODE *node);
extern EC_NODE *__fastcall Helper07f1b(void *a, unsigned short ty, void *c, void *d);
extern void __fastcall Helper03373(void *pool);
extern void __fastcall Helper0222d(void *obj, void *arg);
extern EC_NODE *__fastcall Helper04260(void *hdr, void *unused, void *arg);
extern EC_SYM *__fastcall Helper010ea(unsigned char kind, int flag);
extern unsigned int __fastcall Helper01184(void);
extern void __fastcall Helper01154(EC_SYM *sym, int flag);
extern EC_NODE *__fastcall Helper03aa7(unsigned int op, unsigned char flag, void *a, void *b, void *c, void *fn, void *d);
extern void __fastcall ListPrependNode0c(void);
extern int __fastcall Helper059ef(void);
extern EC_NODE *__fastcall Helper017eb(unsigned char kind);
extern EC_POOL_REC *__fastcall Helper10e22(EC_POOL_REC *head, void *val);

extern EC_POOL_REC *g_FreeList10;
extern EC_POOL_REC *g_FreeList14;
extern EC_POOL_REC *g_FreeList18;
extern void *g_FreeList1c;
extern int g_FreeList20;
extern int g_FreeList24;
extern int g_FreeList10Head;
extern unsigned char g_HashTable[];
extern void *g_SavedA;
extern void *g_SavedB;
extern void *g_SavedC;
extern void *g_SavedNodeA;
extern void *g_SavedNodeB;
extern void *g_SavedList34;
extern void *g_SavedList2c;
extern void *g_SavedF0ec;
extern unsigned int g_OpTable[];
extern unsigned int g_OpTable2[];
extern EC_NODE84 g_StaticNodes[];
extern unsigned int g_PoolTable[];
extern void *g_PoolListA[];
extern void *g_PoolListB[];
extern void *g_PoolListC[];
extern void *g_PoolListD[];
extern int g_PoolFlagA;
extern int g_PoolFlagB;
extern void **g_BlockArray;
extern void *g_CurrentOwner;
extern unsigned short g_CurLineTy;
extern void *g_StackTop;
extern void *g_HashBuckets[];
extern unsigned char g_SentinelNode[];
extern int g_Counter1;
extern int g_Counter2;
extern int g_Counter3;
extern int g_Counter4;
extern int g_Counter5;
extern int g_Counter6;
extern unsigned int g_FlagF694;
extern unsigned int g_FlagF6a0;
extern unsigned int g_FlagF69c;
extern void *g_PtrF690;

void __fastcall ResetPoolSlot(unsigned int pool);

void *__fastcall PopFreeList10(void);

void *__fastcall PopFreeList14(void);

void *__fastcall PopFreeList18(void);

EC_REC *__fastcall AllocAndInitSymRec(unsigned int pool);

void *__fastcall EnsureSymKind3AndAdjust(EC_SYM *sym);

void __fastcall ClearAndVisitList0c(EC_HDR_OBJ *obj);

void __fastcall InitBothChildSyms(EC_NODE *node);

EC_NODE *__fastcall WrapSymKind3Base(void *arg);

EC_NODE *__fastcall MakeUnaryNodeFromHelper(void *arg);

EC_NODE *__fastcall MakeOp329StaticNode(int idx, unsigned short ty);

EC_NODE *__fastcall WrapHelper07f1b(void *a, unsigned short ty, void *c, void *d);

int __fastcall AreNodesReachableOrSameBlk(EC_NODE *a, EC_NODE *b) {
    EC_BLK *ba = (EC_BLK *)a->sym14;
    EC_BLK *bb = (EC_BLK *)b->sym14;
    if (ba == bb) {
        EC_NODE *cur = a;
        while (cur) {
            if (cur->kind == 0x19) {
                return 0;
            }
            if (cur == b) {
                return 1;
            }
            cur = cur->next;
        }
        return 0;
    }
    if (fn_10701346(bb->bv60, ba->idx6c) && ba->pad68 == bb->pad68) {
        return 1;
    }
    return 0;
}

void __fastcall ResetPoolSlot(unsigned int pool);

EC_NODE *__fastcall MakeNodeKind25Op431(void);

void __fastcall AttachHdrNodeZero10(EC_HDR_OBJ *obj, void *unused, void *arg);

EC_SYM *__fastcall AllocAndInitSym3(void);

EC_NODE *__fastcall MakeNodeKind26Op430(EC_NODE *owner);

EC_NODE *__fastcall MakeNodeOp16(void *a, void *b);

unsigned int __fastcall LookupOpTable2(void);

void *__fastcall GetPagedRecPtr(unsigned int idx);

void __fastcall PushNodeToF20(EC_NODE *owner, EC_NODE *val);

void __fastcall ResetPool3Neg1(void);

EC_SYM *__fastcall MakeSymKind3FromTy(unsigned short ty);

void __fastcall ResetPool3Zero(void);

void __fastcall AllocSymWithSavedOwner(EC_SYM *sym);

void **__fastcall AllocHashTablePtr(void);

void *__fastcall ResetStateF690(void);

EC_NODE *__fastcall MakeNodeKind23Op432(EC_SYM *sym);

EC_NODE *__fastcall MakeNodeKind11Op345(EC_SYM *sym);

void __fastcall PushStackTop(EC_NODE *node);

void __fastcall HashInsertBucket2c(EC_NODE *node);

int __fastcall IsSentinelNode(void *p);

void *__fastcall AllocSavedPairList(unsigned int n);

void __fastcall SaveOwnerF20(EC_SYM *sym);

void __fastcall InitSentinelPair(void);

void __fastcall ResetFreeListsAll(void);

void __fastcall PushFreeList10(void *val);

void *__fastcall CallHelper03ba0Wrap(void *a, unsigned short ty, void *b, int c);

void __fastcall BumpGlobalCounters16(void);
