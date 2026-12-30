// 0x1070bd24 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=59
#ifndef C2_9044_W6_H
#define C2_9044_W6_H

#ifndef C2_9044_W5_H
#define C2_9044_W5_H

#ifndef C2_9044_H
#define C2_9044_H

typedef struct C2_BITVEC {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits_flags;   
} C2_BITVEC;

typedef struct C2_SLIST {
    struct C2_SLIST *next;      
} C2_SLIST;

typedef struct C2_KVNODE {
    struct C2_KVNODE *next;     
    int key;                    
} C2_KVNODE;

typedef struct C2_TAGNODE {
    struct C2_TAGNODE *next;    
    unsigned int pad04;         
    unsigned char kind;         
    unsigned char pad09[3];     
    int key0c;                  
} C2_TAGNODE;

typedef struct C2_FLAGNODE {
    struct C2_FLAGNODE *next;   
    unsigned int pad04[5];      
    unsigned int flags;         
} C2_FLAGNODE;

typedef struct C2_WORDNODE {
    struct C2_WORDNODE *next;   
    unsigned int pad04[3];      
    unsigned short val10;       
} C2_WORDNODE;

typedef struct C2_BBNODE {
    struct C2_BBNODE *next;     
    unsigned int pad04[27];     
    short field70;              
    short pad72;                
    short field74;              
} C2_BBNODE;

typedef struct C2_DNODE {
    struct C2_DNODE *next;      
    unsigned char pad04;        
    unsigned char flags05;      
    unsigned char pad06[2];     
    struct C2_DNODE *child08;   
    struct C2_DNODE *prev;      
} C2_DNODE;

typedef struct C2_DLIST10_NODE {
    unsigned int pad00[4];          
    struct C2_DLIST10_NODE *next;   
    struct C2_DLIST10_NODE *prev;   
} C2_DLIST10_NODE;

typedef struct C2_DLIST10 {
    unsigned int pad00[2];      
    C2_DLIST10_NODE *head;      
    C2_DLIST10_NODE *tail;      
} C2_DLIST10;

typedef struct C2_OWNER {
    C2_SLIST *head00;           
    unsigned int pad04[2];      
    C2_SLIST *head0c;           
    unsigned int pad10;         
    C2_BBNODE *bb14;            
    C2_SLIST *head18;           
    C2_SLIST *head1c;           
    C2_SLIST *head20;           
    unsigned int pad24;         
    unsigned int flags28;       
} C2_OWNER;

typedef struct C2_KVPAIR {
    int key;                    
    int val;                    
} C2_KVPAIR;

typedef struct C2_SIB04 {
    unsigned int pad00;         
    struct C2_SIB04 *next;      
    int key;                    
} C2_SIB04;

typedef struct C2_SIB04_OWNER {
    unsigned int pad00[2];      
    C2_SIB04 *head;             
} C2_SIB04_OWNER;

typedef struct C2_PAR08 {
    unsigned int pad00[2];      
    struct C2_PAR08 *parent;    
} C2_PAR08;

typedef struct C2_LINK0C {
    unsigned int pad00[3];      
    struct C2_LINK0C *next;     
} C2_LINK0C;

typedef struct C2_LINK14 {
    unsigned int pad00[5];      
    struct C2_LINK14 *next;     
} C2_LINK14;

typedef struct C2_SUBINFO {
    unsigned char pad00[0x13];  
    unsigned char tag13;        
} C2_SUBINFO;

typedef struct C2_SUBLINK {
    struct C2_SUBLINK *next;    
    C2_SUBINFO *info;           
} C2_SUBLINK;

typedef struct C2_SUBHEAD {
    unsigned char pad00[0x4c];  
    C2_SUBLINK *list;           
} C2_SUBHEAD;

typedef struct C2_SUBROOT {
    unsigned int pad00[5];      
    C2_SUBHEAD *sub;            
} C2_SUBROOT;

typedef struct C2_NODE {
    unsigned int pad00;         
    int op04;                   
    unsigned char kind08;       
    unsigned char pad09;        
    unsigned short flags0a;     
    unsigned int pad0c;         
    unsigned char flags10;      
    unsigned char pad11;        
    unsigned short val12;       
    struct C2_NODE *child14;    
    struct C2_NODE *child18;    
    unsigned int pad1c;         
    int val20;                  
    int val24;                  
} C2_NODE;

typedef struct C2_SPAN_NODE {
    unsigned int pad00[2];          
    struct C2_SPAN_NODE *parent;    
    int val0c;                      
    unsigned int pad10[5];          
    int offset;                     
} C2_SPAN_NODE;

typedef struct C2_PAIR_NODE {
    unsigned int pad00[2];      
    int a;                      
    int b;                      
} C2_PAIR_NODE;

typedef struct C2_ZERO20 {
    unsigned int field0;        
    unsigned int vec[4];        
} C2_ZERO20;

typedef struct C2_REC36 {
    unsigned int f00;           
    unsigned int f04;           
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    unsigned int f14;           
    unsigned int f18;           
    unsigned int f1c;           
    unsigned int f20;           
} C2_REC36;

typedef struct C2_UINT_KEY {
    unsigned int pad00[3];      
    unsigned int key;           
} C2_UINT_KEY;

typedef struct C2_ATTACH_TAIL {
    unsigned int pad00[4];      
    void *link10;               
} C2_ATTACH_TAIL;

typedef struct C2_ATTACH_NODE {
    unsigned int pad00[11];     
    struct C2_ATTACH_NODE *p2c; 
    C2_ATTACH_TAIL *tail30;     
} C2_ATTACH_NODE;

typedef struct C2_KIND19 {
    struct C2_KIND19 *next;     
    unsigned int pad04;         
    unsigned char kind;         
    unsigned char pad09[3];     
    struct C2_KIND19 *prev;     
    unsigned int pad10;         
    void *data14;               
} C2_KIND19;

typedef struct C2_CHAIN_L5 {
    unsigned int pad00[7];      
    int id;                     
} C2_CHAIN_L5;

typedef struct C2_CHAIN_L4 {
    C2_CHAIN_L5 *next;          
} C2_CHAIN_L4;

typedef struct C2_CHAIN_L3 {
    unsigned int pad00[2];      
    C2_CHAIN_L4 *next;          
} C2_CHAIN_L3;

typedef struct C2_CHAIN_L2 {
    unsigned int pad00[13];     
    C2_CHAIN_L3 *next;          
} C2_CHAIN_L2;

typedef struct C2_CHAIN_L1 {
    unsigned int pad00;         
    C2_CHAIN_L2 *next;          
} C2_CHAIN_L1;

typedef struct C2_CHAIN_L0 {
    unsigned int pad00[9];      
    C2_CHAIN_L1 *next;          
} C2_CHAIN_L0;

typedef struct C2_PAR_EQ {
    struct C2_PAR_EQ *self;     
    unsigned int pad04[2];      
    struct C2_PAR_EQ *ref;      
    unsigned int pad10[4];      
    struct C2_PAR_EQ *val20;    
} C2_PAR_EQ;

typedef struct C2_PAR_EQ_WRAP {
    unsigned int pad00[9];      
    C2_PAR_EQ *ptr;             
} C2_PAR_EQ_WRAP;

typedef struct C2_IL_STREAM {
    unsigned char *cur;         
} C2_IL_STREAM;

typedef struct C2_SLIST04 {
    unsigned int pad00;         
    struct C2_SLIST04 *next;    
} C2_SLIST04;

typedef struct C2_LINK34 {
    unsigned char pad00[0x34];  
    struct C2_LINK34 *next;     
} C2_LINK34;

typedef struct C2_MAP_ENTRY {
    int key;                    
    int val;                    
} C2_MAP_ENTRY;

typedef struct C2_ENTRY24 {
    unsigned int d[6];          
} C2_ENTRY24;

typedef struct C2_STATE16 {
    unsigned int d[16];         
} C2_STATE16;

typedef struct C2_RANGE_ENT {
    unsigned int key;           
    struct C2_RANGE_ENT *next;  
} C2_RANGE_ENT;

typedef struct C2_ALIGN_INFO {
    unsigned int pad00[5];      
    unsigned int flags14;       
    unsigned int pad18[14];     
    int off50;                  
} C2_ALIGN_INFO;

typedef struct C2_ALIGN_WRAP {
    C2_ALIGN_INFO *info;        
    unsigned int pad04[9];      
    int ref_count28;            
    unsigned int pad2c[14];     
    unsigned int flags64;       
} C2_ALIGN_WRAP;

typedef struct C2_PC_NODE {
    unsigned int pad00;         
    struct C2_PC_NODE *next;    
    unsigned int mask;          
} C2_PC_NODE;

typedef struct C2_PC_ROOT {
    C2_PC_NODE *head;           
} C2_PC_ROOT;

typedef struct C2_CFG_EDGE C2_CFG_EDGE;
typedef struct C2_CFG_BB C2_CFG_BB;

struct C2_CFG_EDGE {
    C2_CFG_EDGE *next00;        
    C2_CFG_EDGE *next04;        
    C2_CFG_BB *src08;           
    C2_CFG_BB *dst0c;           
    unsigned int flags10;       
};

typedef struct C2_BB_LIST {
    C2_CFG_BB *bb;              
    struct C2_BB_LIST *next;    
} C2_BB_LIST;

struct C2_CFG_BB {
    C2_CFG_BB *next00;          
    unsigned int pad04;         
    C2_CFG_EDGE *edges08;       
    C2_CFG_EDGE *edges0c;       
    unsigned int pad10[2];      
    unsigned int flags18;       
    unsigned int pad1c[2];      
    C2_BB_LIST *list24;         
    unsigned int pad28[17];     
    C2_CFG_BB *owner6c;         
    short dom70;                
    short pad72;                
    short field74;              
};

typedef struct C2_CFG_HDR {
    C2_CFG_BB *entry;           
} C2_CFG_HDR;

typedef struct C2_CFG_ROOT {
    unsigned int pad00[2];      
    C2_CFG_HDR *hdr;            
} C2_CFG_ROOT;

typedef struct C2_IR_ARG {
    struct C2_IR_ARG *next;     
    unsigned int pad04;         
    unsigned char kind08;       
    unsigned char pad09[3];     
    struct C2_IR_ARG *prev;     
    unsigned int pad10;         
    struct C2_IR_WRAP *wrap14;  
} C2_IR_ARG;

typedef struct C2_IR_WRAP {
    unsigned int pad00[5];      
    struct C2_TUPLE *tuple14;   
} C2_IR_WRAP;

typedef struct C2_TUPLE {
    struct C2_TUPLE *next;      
    int op04;                   
    unsigned char kind08;       
    unsigned char flags09;      
    unsigned short flags0a;     
    struct C2_TUPLE *prev;      
    unsigned char flags10;      
    unsigned char pad11;        
    unsigned short val12;       
    struct C2_TUPLE *child14;   
    struct C2_TUPLE *child18;   
    C2_IR_ARG *args1c;          
    struct C2_TUPLE *link20;    
    unsigned short val24;       
    unsigned short pad26;       
} C2_TUPLE;

typedef struct C2_COST_NODE {
    struct C2_COST_NODE *next;  
    unsigned int pad04;         
    int lo1;                    
    int hi1;                    
    int lo2;                    
    int hi2;                    
} C2_COST_NODE;

typedef struct C2_PRUNE_ITEM {
    struct C2_PRUNE_ITEM *next; 
    C2_DNODE *info;             
} C2_PRUNE_ITEM;

typedef struct C2_PRUNE_NODE {
    unsigned int pad00[11];     
    struct C2_PRUNE_NODE *prev; 
    C2_PRUNE_ITEM *items;       
} C2_PRUNE_NODE;

typedef struct C2_CHUNK_REF {
    unsigned int pad00[6];      
    unsigned int flags18;       
} C2_CHUNK_REF;

typedef struct C2_CHUNK_ENT {
    C2_CHUNK_REF *ref00;        
    unsigned char kind04;       
    unsigned char pad05[3];     
    struct C2_CHUNK_ENT *self08;
    struct C2_CHUNK_ENT *next0c;
    unsigned int pad10[8];      
    unsigned int num30;         
    unsigned char pad34[0x58 - 0x34];
} C2_CHUNK_ENT;

typedef struct C2_CHUNK_BLK {
    struct C2_CHUNK_BLK *next;  
    C2_CHUNK_ENT *end;          
    unsigned int pad08;         
    C2_CHUNK_ENT entries[1];    
} C2_CHUNK_BLK;

int __fastcall FloorLog2U32(unsigned int x);
void __fastcall DListUnlink(C2_DNODE *node);
void __fastcall DListAppendTail(C2_DLIST10 *list, C2_DLIST10_NODE *node);
void __fastcall DListMoveAfter(C2_DNODE *dst, C2_DNODE *src, C2_DNODE *node);
int __fastcall ListContainsKey04(const C2_KVNODE *node, int key);
int __fastcall NodeKindPred(const C2_NODE *n);
int __fastcall NodeWord12Lt(const C2_NODE *a, const C2_NODE *b);

#define C2_IS_SYM_OR_ADDR(n) (((1 << (n)->kind08) & 6) != 0)

typedef struct C2_DEBUG_REC16 {
    unsigned int f00;           
    unsigned int f04;           
    unsigned int f08;           
    unsigned short f0c;         
    unsigned char f0e;          
    unsigned char f0f;          
} C2_DEBUG_REC16;

typedef struct C2_SLOT58 {
    unsigned char pad00[0x34];  
    unsigned int flags34;       
    unsigned char pad38[0x58 - 0x38];
} C2_SLOT58;

typedef struct C2_BUF20 {
    unsigned int f00;           
    unsigned short count04;     
    unsigned short pad06;       
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    unsigned int f14;           
    int *buf18;                 
    int *cur1c;                 
} C2_BUF20;

typedef struct C2_OUT3 {
    int start;                  
    int cur;                    
    int end;                    
} C2_OUT3;

int __fastcall BvTestBit(C2_BITVEC *bv, unsigned int bit);
unsigned short __cdecl ReadILU16W5(void);
unsigned int __cdecl ReadILU32W5(void);
short __cdecl ReadILVarShortW5(void);
int __cdecl ReadILVarIntW4(void);
void __fastcall ReadILBytesW4(int n, unsigned char *dst);
__int64 __cdecl ReadILU64W4(void);
void __cdecl DumpCompilerFlags(void);
void __fastcall RunSubPasses3e0ee(void *ctx);
void __fastcall MoveBeforeWithArgs(C2_TUPLE *dst, C2_TUPLE *node);

#endif 

typedef struct C2_IL_BUF {
    unsigned char *cur;         
    unsigned int avail;         
    unsigned int extra;         
} C2_IL_BUF;

int __cdecl FlushArenaAndInvoke(const char *fmt, ...);
void __fastcall PadToColumn(int col);
void __fastcall ResetBufW4(void *buf);
void __fastcall ResetPoolSlot(int pool);
void __fastcall DListInsertBefore(C2_DNODE *dst, C2_DNODE *node);
void __fastcall ListPushViaPtr(void *node, int sz, void **head);
void __fastcall ListSetFlag2(C2_DNODE *root);
void *__fastcall ListLast(void *node);
void __fastcall BvSetBit(C2_BITVEC *bv, unsigned int bit);
void __fastcall BvCopy(C2_BITVEC *dst, const C2_BITVEC *src);
void __fastcall BvOr(C2_BITVEC *dst, const C2_BITVEC *src);
void __fastcall BvAnd(C2_BITVEC *dst, const C2_BITVEC *src);
void __fastcall SwapEntry24(void *a, void *b);
void __fastcall ClearBucketTable32(void);
void *__cdecl AllocNode1fc(void);
extern void __stdcall WriteStrToFileB2080(const char *s); 
unsigned int __fastcall FindCachedFloorU32(unsigned int key);
void __fastcall InsertPatchEntry(int key, int *target);
void __fastcall InitAndBuildCfg(C2_CFG_ROOT *ctx, int a, int b, int c);
void __fastcall CallWithCtx1b0bfArg(int base, void *p, int tag);
void __fastcall DrainList1c(C2_TUPLE *t, void *ctx);
C2_SLIST04 *__fastcall InsertNewSList04(C2_SLIST04 **head, C2_SLIST04 *after);
int __fastcall NodeSum08_0c(const C2_PAIR_NODE *n);
int __fastcall FitsInSChar(int x);
int __fastcall FindRegInTable6(void *a, void *b);
int __fastcall MapRange45_4a(int x);
void *__fastcall ListRotateHead1c(void *owner);
void __cdecl SaveState16(void);

#endif 

#endif 

extern int g_c3008;                                             
extern int g_c49ac;                                             
extern unsigned short g_b11b0;                                  
extern int g_b2318[];                                           
extern int g_baa78[];                                           

extern void __cdecl Helper22757(int kind, void *c, void *d);    
extern void *__fastcall Helper22795(void *a, void *b);          
extern void *__fastcall Helper2280e(void *t, void *a, void *b); 
extern void *__fastcall Helper366f5(void *n, unsigned short k); 
extern int __fastcall Helper1c954(void **p, unsigned short k, void *dst); 
extern void __fastcall Helper1c8b6(void *a, void *b);           
extern void *__fastcall Helper05042(void *a, void *b);          
extern void __fastcall Helper04c20(void *a, void *b, void *c);  
extern void __fastcall Helper03dac(void *a, void *b, int c);    
extern void *__fastcall Helper1b2e7(void *a, void *b, int c, void *d); 
extern void __fastcall Helper020e3(int op, void *a, void *b);   
extern void __fastcall Helper1d172(int op, void *a, int fl, int b, void *n, int c, void *d, int e); 
extern unsigned short __fastcall Helper273b6(unsigned short a, unsigned short b); 
extern void *__fastcall Helper024d5(void *a, unsigned short k, void *b, void *fn, void *c); 
extern void __fastcall Helpera767d(void *slot, int z);          
extern void *__fastcall Helper06c4f(int val, unsigned short ty); 
extern void __fastcall Helper01ec0(int op, unsigned short ty, void *b, void *a, void *fn, void *n); 
extern void __fastcall Helper03d9d(void *a, void *b);           
extern void __fastcall Helper02f54(void *p);                    
extern void __fastcall Helper01d0c(void *p);                    
extern void __fastcall Helper023ee(int pool);                   
extern void __fastcall Helper01aaa(void *n, void *s, void *e, int k); 
extern unsigned char __fastcall Helper1bac0(void *n);           
extern void __fastcall Helper4702f(void *n, unsigned char k);   
extern void __fastcall Helper02ae5(void *p);                    
extern void __fastcall Helper1c646(void *n, unsigned int fl);   
extern int __fastcall Helper0512c(void *a, void *b);            
extern int __fastcall Helper33fe5(void *a);                     
extern void *__fastcall fn_10703f75(unsigned int kind, unsigned int bits); 
extern int __fastcall Helper06308(void *a, void *b);            

typedef struct W10_N {
    struct W10_N *next;         
    int op04;                   
    unsigned char tag08;        
    unsigned char f09;          
    unsigned short f0a;         
    struct W10_N *prev;         
    struct W10_N *f10;          
    struct W10_N *f14;          
    struct W10_N *f18;          
    struct W10_N *f1c;          
    struct W10_N *f20;          
    struct W10_N *f24;          
    unsigned int p28[2];        
    struct W10_N *f30;          
    struct W10_N *f34;          
} W10_N;

typedef struct W10_NB {
    struct W10_NB *next;        
    unsigned int op04;          
    unsigned char tag08;        
    unsigned char f09;          
    unsigned char f0a_lo : 4;   
    unsigned char f0a_hi : 4;
    unsigned char p0b;          
    unsigned int p0c[6];        
    unsigned char f24;          
} W10_NB;

typedef struct W10_BV {
    unsigned int *f00;          
    unsigned char f04;          
    unsigned char p05[3];
    unsigned int f08;           
} W10_BV;

void *__fastcall SetAndGet26581(void *a, void *b, void *c, void *d);

void __fastcall Eval376f0(W10_N *n, unsigned short k);

int __fastcall Insert40ea7(W10_N *a, W10_N *b, void *c, void *d);

void __fastcall Emit5900b(W10_N *n, void *a, void *b, void *c);

void __fastcall Cast4b492(W10_N **pp, void *ctx);

void __fastcall EmitA75be(W10_N *n, int slot);

void __fastcall StripTag19_2af9(W10_N *n);

void __fastcall SetRegKind46f8e(W10_NB *n, unsigned char k);

void __fastcall FixType4_9e900(W10_N *n);

int __fastcall EqAndNot33fe5_24bc4(void *a, void *b);

W10_N *__fastcall FindTag6_16402(W10_N *n, W10_N *val);

W10_BV *__fastcall BvClone472ed(W10_BV *src)
{
    W10_BV *dst = (W10_BV *)fn_10703f75(src->f04, src->f08 & 0x00ffffff);
    unsigned int *d = dst->f00;
    unsigned int *s = src->f00;
    unsigned int n = ((src->f08 & 0x00ffffff) + 31) >> 5;
    if (n) {
        do {
            *d++ |= *s++;
        } while (--n);
    }
    return dst;
}

int __fastcall Check2cbfd(W10_N *a, W10_N *b);
