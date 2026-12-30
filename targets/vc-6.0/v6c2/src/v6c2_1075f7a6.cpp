// 0x1075f7a6 MATCH flags=/O2 /Oy /G5 /Gy size=52
typedef struct CFG_REC20 {
    unsigned int w[5];          
} CFG_REC20;

typedef struct CFG_ENTRY {
    struct CFG_ENTRY *next;     
    void *a;                    
    unsigned int key;           
    void *val;                  
} CFG_ENTRY;

typedef struct CFG_FLAGGED {
    unsigned int pad00[13];     
    unsigned int flags;         
} CFG_FLAGGED;

typedef struct CFG_HASHNODE {
    void *item;                 
    struct CFG_HASHNODE *next;  
} CFG_HASHNODE;

typedef struct CFG_HASHITEM {
    unsigned int pad00[7];      
    unsigned int hash;          
} CFG_HASHITEM;

typedef struct CFG_OP4 {
    unsigned int pad00;         
    void *op;                   
    unsigned short kind;        
    unsigned short tag;         
    unsigned int pad0c[2];      
    void *extra;                
} CFG_OP4;

typedef struct CFG_LISTNODE {
    struct CFG_LISTNODE *next;  
    void *item;                 
} CFG_LISTNODE;

typedef struct CFG_PAIRNODE {
    struct CFG_PAIRNODE *next;  
    void *a;                    
    void *b;                    
} CFG_PAIRNODE;

typedef struct CFG_INTNODE {
    unsigned int pad00[2];      
    unsigned short kind;        
    unsigned short type;        
    int zero;                   
    unsigned int pad10[2];      
    int val;                    
} CFG_INTNODE;

typedef struct CFG_QUAD {
    void *a;                    
    void *b;                    
    void *c;                    
    void *d;                    
    unsigned int pad10;         
} CFG_QUAD;

typedef struct CFG_SYM {
    unsigned char pad00[0x31];  
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    unsigned char flag3 : 1;
    unsigned char rest : 4;
} CFG_SYM;

typedef struct CFG_FLAGOBJ {
    unsigned int pad00[2];      
    unsigned int flags;         
} CFG_FLAGOBJ;

typedef struct CFG_SCALE {
    unsigned int pad00[2];      
    unsigned char kind;         
    unsigned char pad09;        
    unsigned short ty;          
    unsigned int pad0c[3];      
    void *sub;                  
} CFG_SCALE;

typedef struct CFG_BUFOBJ {
    unsigned int pad00[16];     
    unsigned char *buf;         
    short len;                  
} CFG_BUFOBJ;

typedef struct CFG_UNWRAP_SUB {
    struct CFG_UNWRAP_SUB *link; 
    unsigned int pad04;          
    unsigned char kind;          
    unsigned char pad09[11];     
    struct CFG_UNWRAP_SUB *left; 
} CFG_UNWRAP_SUB;

typedef struct CFG_UNWRAP {
    unsigned int pad00[7];       
    CFG_UNWRAP_SUB *sub;         
} CFG_UNWRAP;

extern CFG_REC20 *g_CfgRecs;
extern int g_CfgStateHdr;
extern int g_CfgStateSave;
extern unsigned int g_CfgStateSrc[16];
extern unsigned int g_CfgStateDst[16];
extern int g_CfgArgCount;
extern void **g_CfgArgPtr;
extern CFG_ENTRY *g_CfgEntryList;
extern unsigned short g_CfgTag;
extern void *g_CfgGlobalCtx;
extern CFG_PAIRNODE *g_CfgPairHead;
extern int g_CfgFlagMode;

extern void *__fastcall fn_10701011(int pool, unsigned int size);
extern int __cdecl CfgMatchEntry(int mode, void *a, void *b);
extern int __fastcall CfgPhaseOp(CFG_FLAGGED *obj, int phase);
extern CFG_OP4 *__fastcall CfgAllocOp4(unsigned char kind);
extern CFG_INTNODE *__fastcall CfgAllocOp1(int op);
extern CFG_FLAGOBJ *__fastcall CfgLookupByKey(void *ctx, unsigned int key);
extern void *__fastcall CfgAllocScale(void *ctx, unsigned int sz, int zero);
extern short __cdecl fn_107419aa(void);
extern unsigned char __cdecl fn_10741986(void);
extern CFG_UNWRAP *__fastcall CfgStepOperand(CFG_UNWRAP *op, int *out_tmp);

void __fastcall CfgSwapRec20(int i, int j);

void CfgSaveState(void);

void *CfgNextArg(void);

void *__fastcall CfgFindEntryVal(void *a, unsigned int key);

void __fastcall CfgRunTwoPhase(CFG_FLAGGED *obj);

void __fastcall CfgHashInsert16(CFG_HASHNODE **table, CFG_HASHITEM *item);

CFG_OP4 *__fastcall CfgMakeOp4(void *op, void *extra);

void __fastcall CfgAppendPair(void *a, void *b);

void __fastcall CfgMakeConst2(int op, CFG_INTNODE **out);

CFG_QUAD *__fastcall CfgAllocQuad(void *a, void *b, void *c, void *d);

void __fastcall CfgMarkAndPrepend(CFG_LISTNODE **head, CFG_SYM *sym);

void __fastcall CfgOrObjFlags(unsigned short key, unsigned int mask);

void __fastcall CfgReadLenBuf(CFG_BUFOBJ *obj, int pool) {
    short len = fn_107419aa();
    int i;
    unsigned char *p;
    obj->len = len;
    p = (unsigned char *)fn_10701011(pool, (int)len);
    obj->buf = p;
    for (i = 0; i < (int)len; i++) {
        *p++ = fn_10741986();
    }
}

void __fastcall CfgAllocFromTypeBits(CFG_SCALE *s, void *ctx);

CFG_UNWRAP *__fastcall CfgUnwrapOperand(CFG_UNWRAP *op);
