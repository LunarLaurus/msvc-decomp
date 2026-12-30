// 0x10710d69 MATCH flags=/O2 /Oy /G5 /Gy size=92
#include <string.h>

typedef struct EC6_SLIST {
    struct EC6_SLIST *next;     
    void *val;                  
} EC6_SLIST;

typedef struct EC6_NODE {
    struct EC6_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct EC6_NODE *prev0c;    
    unsigned short f10;         
    unsigned char pad12[2];     
    void *f14;                  
    void *f18;                  
    void *f1c;                  
    int f20;                    
    int f24;                    
    void *f28;                  
    unsigned char pad2c[0x20];  
    void *f4c;                  
} EC6_NODE;

typedef struct EC6_NODE64 {
    void *next;                 
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    void *prev0c;               
    unsigned short f10;         
    unsigned char pad12[2];     
    void *f14;                  
    __int64 val18;              
} EC6_NODE64;

typedef struct EC6_SYM {
    struct EC6_SYM *next;       
    unsigned char kind04;       
    unsigned char pad05[0x17];  
    void *f1c;                  
    unsigned char pad20[0x12];  
    unsigned short f32;         
} EC6_SYM;

typedef struct EC6_BLK {
    unsigned char pad00[0x1c];  
    void *head1c;               
    void *tail20;               
    unsigned char pad24[0x2c];  
    EC6_SLIST *f50;             
} EC6_BLK;

typedef struct EC6_POOL {
    unsigned char pad00[0x14];  
    unsigned int f14;           
    void *f18;                  
    void *f1c;                  
} EC6_POOL;

typedef struct EC6_BV {
    unsigned int *bits;         
    unsigned char pool;         
    unsigned char pad05[3];     
    unsigned int nbits : 24;    
    unsigned int flags : 8;     
} EC6_BV;

typedef struct EC6_RANGE {
    int f00;
    int f04;
    int f08;
    int f0c;
} EC6_RANGE;

typedef struct EC6_CTX {
    unsigned char pad00[0x24];  
    unsigned int f24;           
} EC6_CTX;

extern unsigned int g_OpMapBySymKind02fc[];
extern char g_BvA1d8[];
extern EC6_SLIST *g_FreeListE1d8;
extern EC6_SLIST *g_FreeListE0a4;
extern void *g_TempF128;
extern EC6_NODE *g_CurInstF0ec;
extern unsigned short g_CurLineC360;
extern unsigned int g_CurSrcPosC354;

extern void *g_BvE1e4;
extern void *g_BvE1f4;
extern void *g_BvE1e8;
extern void *g_BvE1fc;
extern void *g_BvE208;
extern void *g_BvE1ec;
extern void *g_BvE1f0;
extern void *g_BvE1f8;
extern void *g_BvE200;
extern void *g_BvE204;
extern void *g_BvE20c;

extern void __fastcall Helper033de(void *a, void *b, void *c);
extern void __fastcall Helper0222d(void *a, void *b);
extern void __fastcall Helper01c76(EC6_NODE *n);
extern void *__fastcall PoolAlloc1011(unsigned int pool, unsigned int size);
extern int __fastcall fn_10702317(void *bv, void *idx);
extern void __fastcall FreeBv023b9(void *bv);
extern EC6_NODE *__fastcall FindAlias037f3(EC6_NODE *node, void *sym, EC6_NODE **outp);
extern void *__fastcall Helper80d4(unsigned char ty, void *a, void *b, void *c);
extern void *__fastcall Dispatch7f1b(void *h, unsigned short ty);
extern void *__fastcall Helper0f21f(void *p);
extern EC6_RANGE *__fastcall Helper1eb05(void *p);
extern EC6_NODE *__fastcall MakeNodeKind7Op146(unsigned short ty, __int64 val);
extern EC6_NODE *__fastcall CloneNode1ef1(EC6_NODE *n);
extern void __fastcall ReplaceNodeChild0212d(EC6_NODE *n, EC6_NODE *oldp, EC6_NODE *rep);
extern int __fastcall Helper1daef(void *bv, int bit);
extern void __fastcall Helper47cea(void *head, void *tail, void *arg);
extern EC6_NODE *__fastcall WrapSymKind3Base(unsigned short ty);
extern void __fastcall Helper01977(void *bv, void *id);
extern void __fastcall SaveOwnerF20(EC6_NODE *n);
extern EC6_NODE *__fastcall Helper0399b(void *p);
extern EC6_NODE *__fastcall Helper53188(unsigned short ty, void *p, EC6_NODE *pos, int flag);
extern EC6_NODE *__fastcall Helper02b46(unsigned int op, unsigned short ty, EC6_NODE *l, EC6_NODE *r, void *fn, EC6_NODE *pos);
extern void __fastcall LinkBeforeFn(EC6_NODE *a, EC6_NODE *b);
extern EC6_NODE *__fastcall Helper062a5(EC6_NODE *n);
extern void __fastcall Helper10180(void **outp, void *a, void **tmpp);

EC6_NODE *__fastcall ConvertNodeToKind2(EC6_NODE *n);

void __fastcall Wrap033deAnd0222d(void *a, void *b, void *c, void *d);

void __fastcall UnlinkUseFromSymList(EC6_NODE *sym, EC6_NODE *user);

void *__fastcall ClearPoolBuffer(EC6_POOL *p, void **buf);

EC6_BV *__fastcall BvInitPoolBits(EC6_BV *bv, int pool, unsigned int nbits);

EC6_NODE *__fastcall FindSingleOwner0608a(void *a, void *b, EC6_NODE *node)
{
    EC6_NODE *found = 0;
    while (node) {
        void *c = node->f1c;
        if (fn_10702317(a, c)) {
            if (found)
                return 0;
            if (!fn_10702317(b, c))
                return 0;
            if (!node->f4c)
                return 0;
            found = node;
        }
        node = node->prev0c;
    }
    return found;
}

void __fastcall FreeAll11GlobalBvs(void);

void __fastcall SimplifyNode10cfe(EC6_NODE *node);

int __fastcall CompareRangeSizeDesc(void *a, void *b);

void *__fastcall AllocPairFreeE0a4(void);

void __fastcall ReplaceOperandWithVal(EC6_NODE *n, EC6_NODE *dst, EC6_NODE *src);

int __fastcall TestGlobalBvA1d8(int bit);

EC6_SLIST *__fastcall PopAndFreeListNodeE1d8(EC6_SLIST *n, void **outp);

void __fastcall TailCall47cea(EC6_BLK *blk, void *arg);

EC6_NODE *__fastcall EnsureTempF128(EC6_NODE *n, EC6_CTX *ctx);

void *__fastcall PopBlkF50ToFreeListE1d8(EC6_BLK *b);

void *__fastcall SymLookupWrap53ced(void *a, void *b, EC6_NODE *c);
