// 0x10744e5b MATCH flags=/O2 /Oy /G5 /Gy size=293
typedef struct EC5_SLIST {
    struct EC5_SLIST *next;     
    void *val;                  
} EC5_SLIST;

typedef struct EC5_EDGE {
    struct EC5_EDGE *next00;    
    struct EC5_EDGE *next04;    
    void *node08;               
    void *node0c;               
} EC5_EDGE;

typedef struct EC5_SYM {
    struct EC5_SYM *next;       
    unsigned char kind04;       
    unsigned char pad05[3];     
    struct EC5_SYM *base08;     
    struct EC5_SYM *link0c;     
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
} EC5_SYM;

typedef struct EC5_NODE {
    struct EC5_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct EC5_NODE *prev0c;    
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
    void *f38;                  
    void *f3c;                  
    void *f40;                  
} EC5_NODE;

typedef struct EC5_BLK {
    struct EC5_BLK *next;       
    struct EC5_BLK *prev;       
    EC5_EDGE *preds;            
    EC5_EDGE *succs;            
    struct EC5_BLK *f10;        
    struct EC5_BLK *f14;        
    unsigned int flags18;       
    struct EC5_NODE *head1c;    
    struct EC5_NODE *tail20;    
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
} EC5_BLK;

typedef struct EC5_TAG_ENTRY {
    unsigned int f00;           
    void *list;                 
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
} EC5_TAG_ENTRY;

typedef struct EC5_PAIR {
    unsigned int lo;
    unsigned int hi;
} EC5_PAIR;

typedef struct EC5_PAIR_NODE {
    struct EC5_PAIR_NODE *next; 
    void *val04;                
} EC5_PAIR_NODE;

typedef struct EC5_SPARSE_BV_WORD {
    unsigned int base;          
    struct EC5_SPARSE_BV_WORD *next; 
    unsigned int bits;          
} EC5_SPARSE_BV_WORD;

typedef struct EC5_SPARSE_BV {
    EC5_SPARSE_BV_WORD *head;   
} EC5_SPARSE_BV;

typedef struct EC5_BV {
    unsigned int *words;        
    unsigned int f04;           
    unsigned int nbits;         
} EC5_BV;

typedef struct EC5_POOL_CHUNK {
    struct EC5_POOL_CHUNK *next; 
    char *end;                  
    char pad08[4];              
    char data[1];               
} EC5_POOL_CHUNK;

typedef struct EC5_CHK_ARR {
    unsigned int total;         
    unsigned short cap;         
    unsigned short pad06;       
    unsigned int count;         
    unsigned int f0c;           
    unsigned int f10;           
    unsigned int f14;           
    unsigned int f18;           
    void **cur;                 
} EC5_CHK_ARR;

typedef struct EC5_IDX_REC {
    unsigned int idx;           
    unsigned int f04;           
    unsigned int f08;           
} EC5_IDX_REC;

typedef struct EC5_REC18 {
    void *f00;                  
    void *f04;                  
    void *f08;                  
    void *f0c;                  
    void *f10;                  
    void **self14;              
} EC5_REC18;

typedef struct EC5_SYMLIST_ENTRY {
    struct EC5_SYMLIST_ENTRY *next; 
    unsigned int f04;           
    unsigned int f08;           
    void *f0c;                  
    void *f10;                  
} EC5_SYMLIST_ENTRY;

typedef struct EC5_SYM_AUX {
    unsigned char pad00[0x18];
    unsigned int f18;           
    unsigned char pad1c[0x1c];
    EC5_SYMLIST_ENTRY *list38;  
} EC5_SYM_AUX;

typedef struct EC5_SYM_OWNER {
    unsigned char pad00[0x34];
    EC5_SYMLIST_ENTRY *head34;  
} EC5_SYM_OWNER;

#define EC5_PTR(p, off) (*(void **)((char *)(p) + (off)))
#define EC5_U32(p, off) (*(unsigned int *)((char *)(p) + (off)))
#define EC5_S32(p, off) (*(int *)((char *)(p) + (off)))

extern void *__fastcall AllocAndInitSymRec(unsigned int pool);
extern void __fastcall ClearRangeFlagBit26(const void *start, void *end_owner);

extern void *__fastcall Ec5Helper01011(unsigned int pool, unsigned int size);
extern void __fastcall Ec5Helper01c76(void *node);
extern void __fastcall Ec5Helper023b9(void *p);
extern void __fastcall Ec5Helper0391f(void *p);
extern void *__fastcall Ec5Helper04074(void *ctx, void *end, void *start, unsigned int flag);
extern void __fastcall Ec5Helper063b5(void *a, void *b);
extern void __fastcall Ec5Helper05b30(void *p);
extern void *__fastcall Ec5Helper06ef8(unsigned int kind);
extern int __fastcall Ec5Helper02771(void *a, void *b);
extern void __fastcall ResetPoolSlot(unsigned int pool);
extern void *__fastcall MakeNodeKind25Op431(void);
extern void __cdecl memset(void *dst, int val, unsigned int n);
extern void *__fastcall Ec5Helper037f3(void *node, void *a, void **out);
extern void __fastcall fn_1070e2fa(void *ctx, void *arg);
extern void __fastcall fn_107459bf(void *ctx);
extern void __fastcall fn_10747c6a(void *ctx, void *arg);
extern void __fastcall fn_10747dbb(void *ctx, void *arg);
extern void __fastcall fn_10747f8f(void *ctx);
extern void __fastcall fn_10748065(void *ctx, void *arg);
extern void __fastcall fn_107480be(void *ctx, void *arg);
extern void __fastcall fn_107482b0(void *ctx, void *arg);
extern void __fastcall fn_1074850c(void *ctx);
extern void __fastcall fn_10744f80(void *ctx);
extern void __fastcall fn_10745185(void *ctx);
extern void __fastcall fn_10745607(void *ctx);
extern unsigned int __fastcall fn_1074589a(void *ctx);
extern int __fastcall fn_10745a8f(void *ctx, void *arg);
extern unsigned int __fastcall fn_10745c14(void *ctx, void *arg);
extern void __fastcall fn_10746964(void *ctx, void *arg, unsigned int flags);
extern void __fastcall fn_10746ea2(void *ctx, void *arg);
extern void __fastcall fn_10746f83(void *ctx);
extern void __fastcall fn_10746fe2(void *ctx, void *arg);
extern void __fastcall fn_107470d8(void *ctx, void *arg);
extern void __fastcall fn_107474d5(void *ctx, void *arg);
extern void __fastcall fn_10747631(void *ctx);
extern void __fastcall Ec5Helper02edf(void *node);
extern void *__fastcall Ec5Helper037e4(void *node, void **out);
extern void __fastcall Ec5Helper10180(void **a, void *b, void **c);
extern void *__fastcall Ec5Helper4ce51(void *node, void *b);
extern unsigned int g_Ec5KindToSize0180[];  
extern void *g_Ec5KindFreeList9338[];       
extern void **g_Ec5HashPtrA1cc;             
extern void *g_Ec5HashArrA1dc[];            
extern void *g_Ec5CtxF180;                  
extern int g_Ec5CountF184;                  
extern void *g_Ec5DllInstB01c;              
extern void (__stdcall *g_Ec5DisableThreads)(void *); 
extern int (__cdecl *g_Ec5FillBuf0050)(void *); 
extern void *__fastcall Ec5Helper040ab(void *ctx);
extern void __fastcall Ec5Helper046bb(void *ctx, void *node);
extern void *__fastcall Ec5Helper03ba0(void *a, unsigned short ty, void *b, int off);
extern void *__fastcall Ec5Helper408d0(void *p, int flag);
extern void *g_Ec5Tab9920;                  
extern unsigned int g_Ec5ChunkSizeE448;     

typedef struct EC5_IOBUF {
    unsigned char *ptr;         
    int cnt;                    
} EC5_IOBUF;

typedef struct EC5_POOL_HDR {
    void *f00;                  
    void *f04;                  
    void *f08;                  
} EC5_POOL_HDR;

typedef struct EC5_BV24 {
    unsigned int *words;        
    unsigned char pool;         
    unsigned char pad05[3];     
    unsigned int nbits : 24;    
    unsigned int flags : 8;
} EC5_BV24;

extern void *g_Ec5FreeListE09c;             
extern void *g_Ec5FreeListE1d8;             
extern void *g_Ec5WrapFreeListBc44;         
extern void *g_Ec5PtrF0ec;                  
extern unsigned int g_1079f100;          
extern void *g_Ec5PtrF128;                  
extern void *(__fastcall *g_Ec5Alloc96d4)(unsigned int size); 

extern void *g_Ec5HashTblA1d8;              
extern void *g_Ec5PtrF0b0;                  
extern unsigned int g_Ec5FlagF11c;          
extern void *g_Ec5PtrBc8c;                  
extern void *g_Ec5FreeListE0a8;             

extern void *g_Ec5HashTblA1cc;
extern int __fastcall Ec5Helper0260e(void *p);
extern void *__fastcall Ec5Helper258da(int id);
extern void __fastcall Ec5Helper31cc5(void *s);
extern void *__fastcall Ec5Helper31d21(void *s, void *arg);
extern void *__fastcall Ec5Helper1d671(void *tbl, void *cur);
extern void __fastcall MarkOverlappingSym14(EC5_SYM *sym, unsigned int flags);
extern int __fastcall AnyChildMatchesPred(EC5_NODE *node, int (__fastcall *pred)(EC5_NODE *, void *), int *outp);

void __fastcall HashSymIntoBucket(EC5_SYM *sym, int usePtr);

int __fastcall RangeListHasMatch(EC5_NODE *start, EC5_NODE **endp, void *target);

EC5_NODE *__fastcall AllocNodeByKind(unsigned int kind);

void __fastcall UnlinkAndFreeNode(EC5_NODE *node);

void __fastcall UnlinkDListNode(EC5_NODE *node);

EC5_BLK *__fastcall BindBlockRange(EC5_BLK *ctx, void *unused, EC5_NODE *start, EC5_NODE *end);

void *__fastcall AllocPool12Size64(void);

void __fastcall ClearBlkBv64AndResetPool4(EC5_BLK *ctx);

void __fastcall FreeNodeWithF20(EC5_NODE *node);

void __fastcall InitAndRunPass4074(EC5_BLK *ctx, void *end, void *start, unsigned int pool);

void __fastcall ProcessAndClearRange(EC5_BLK *ctx);

unsigned char __fastcall GetNodeTag08b46(EC5_NODE *node);

void __fastcall FreeNodeWithF24(EC5_NODE *node);

void __fastcall RefillFreeListE1d8(void);

void *__fastcall GetRegOrOffset(EC5_SYM *sym);

EC5_NODE *__fastcall AllocWrapItemBc44(void);

void *__fastcall LookupTable9920(unsigned int key);

void __fastcall ForEachHashSym(int which, void (__fastcall *fn)(void *));

void *__fastcall WrapZeroLookup(void *a, void *b);

void *__fastcall PopFreeListE09c(void);

void *__fastcall RunPendingItems(void *p, void *arg);

void *__fastcall PopFreeListE0a8(void);

__int64 __fastcall CountBitPos64(unsigned __int64 mask);

void __fastcall RunLoopOptPipeline(EC5_BLK *loop, void *arg) {
    unsigned int flags;
    if (((EC5_BLK *)loop->succs)->flags18 & 0x02000000) {
        return;
    }
    fn_10744f80(loop);
    fn_10745185(loop);
    fn_10745607(loop);
    flags = fn_1074589a(loop);
    fn_107459bf(loop);
    if (fn_10745a8f(loop, arg)) {
        g_1079f100 = 1;
        flags |= fn_10745c14(loop, arg);
        fn_10746964(loop, arg, flags);
        fn_10746ea2(loop, arg);
        fn_10746f83(loop);
        fn_10746fe2(loop, arg);
        fn_107470d8(loop, arg);
        fn_107459bf(loop);
        fn_10745c14(loop, arg);
        fn_107459bf(loop);
        fn_107474d5(loop, arg);
        fn_10746fe2(loop, arg);
        fn_107459bf(loop);
        fn_10747631(loop);
        fn_107459bf(loop);
        fn_10747c6a(loop, arg);
        fn_107459bf(loop);
        fn_10747dbb(loop, arg);
        fn_10747f8f(loop);
        fn_10748065(loop, arg);
        fn_107480be(loop, arg);
        fn_1070e2fa(loop, arg);
        fn_107482b0(loop, arg);
        g_1079f100 = 0;
    }
    fn_1074850c(loop);
}

void __fastcall NormalizePairAndClear(EC5_NODE *node);

int __fastcall FindMatchOrNeg1(EC5_NODE *node, int (__fastcall *pred)(EC5_NODE *, void *));

void *__fastcall WrapSymAndInsert(void *a, void *b, void *c);

void *__cdecl ForwardArg2To408d0(void *arg);

void *__fastcall AllocPool4Size8(void);

int __stdcall DllMainC2(void *hinst, unsigned int reason, void *reserved);

void __fastcall DecEdgeCountsAndFree(EC5_EDGE *e);
