// 0x1075caeb MATCH flags=/O2 /Oy /G5 /Gy size=49
typedef struct CFG2_NODE {
    struct CFG2_NODE *next;     
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags;        
    unsigned short ty;          
    unsigned int pad0c;         
    unsigned char f10;          
    unsigned char f11;          
    unsigned short pad12;       
    struct CFG2_NODE *f14;      
    struct CFG2_NODE *f18;      
    void *f1c;                  
    void *f20;                  
    unsigned int pad24;         
    struct CFG2_NODE *f28;      
} CFG2_NODE;

typedef struct CFG2_REC12 {
    unsigned int w0;            
    unsigned int w1;            
    unsigned int w2;            
} CFG2_REC12;

typedef struct CFG2_STREAM {
    unsigned int pad00[3];      
    int pos;                    
} CFG2_STREAM;

typedef struct CFG2_SUBBUF {
    unsigned int f00;           
    unsigned int f04;           
} CFG2_SUBBUF;

typedef struct CFG2_OBJ20 {
    unsigned int f00;           
    unsigned short count;       
    unsigned short pad06;       
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    unsigned int f14;           
    CFG2_SUBBUF *buf0;          
    CFG2_SUBBUF *buf1;          
} CFG2_OBJ20;

typedef struct CFG2_OPREC {
    void *f00;                  
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char pad09;        
    unsigned short ty;          
    unsigned int pad0c[2];      
    struct CFG2_OPREC *f14;     
    struct CFG2_OPREC *f18;     
    void *f1c;                  
    unsigned int pad20[2];      
    struct CFG2_OPREC *f28;     
} CFG2_OPREC;

typedef struct CFG2_SLOT {
    unsigned int pad00;         
    short tag;                  
} CFG2_SLOT;

typedef struct CFG2_BUF10 {
    unsigned char pad[16];
} CFG2_BUF10;

typedef struct CFG2_BLKNODE {
    unsigned int pad00[3];      
    void *f0c;                  
    unsigned int pad10[2];      
    void *f18;                  
    CFG2_NODE *f1c;             
} CFG2_BLKNODE;

typedef struct CFG2_CTX2 {
    unsigned int pad00[2];      
    CFG2_BLKNODE **blks;        
} CFG2_CTX2;

extern CFG2_STREAM *g_Cfg2OutStream;
extern void (__fastcall *g_Cfg2FlushFn)(CFG2_STREAM *s);
extern void (__fastcall *g_Cfg2WriteFn)(void *buf, int len);
extern void *(__fastcall *g_Cfg2AllocFn)(unsigned int size);
extern void *g_Cfg2GlobalSet;
extern CFG2_BUF10 g_Cfg2Const0;
extern CFG2_BUF10 g_Cfg2Const1;
extern CFG2_BUF10 g_Cfg2Const2;
extern unsigned char g_Cfg2EmitFlags;
extern void *g_Cfg2EmitCtx;
extern unsigned char g_Cfg2EmitBuf[];
extern int g_Cfg2Flag58;
extern void **g_Cfg2EntryArr;
extern unsigned int g_Cfg2StatArr[0x20];
extern unsigned int g_Cfg2Stat0;
extern unsigned int g_Cfg2Stat1;
extern unsigned int g_Cfg2Stat2;
extern unsigned int g_Cfg2Stat3;
extern unsigned int g_Cfg2Stat4;
extern unsigned int g_Cfg2Stat5;
extern unsigned int g_Cfg2Stat6;
extern unsigned int g_Cfg2Stat7;
extern unsigned int g_Cfg2Stat8;
extern unsigned int g_Cfg2Stat9;
extern unsigned int g_Cfg2StatA;
extern unsigned int g_Cfg2StatB;
extern int g_Cfg2FlagAlt;
extern CFG2_STREAM *g_Cfg2OutStream2;
extern void (__fastcall *g_Cfg2FlushFn2)(CFG2_STREAM *s);
extern void (__fastcall *g_Cfg2WriteFn2)(void *buf, int len);
extern unsigned char g_Cfg2TagObj[];

extern void __fastcall fn_10757171(int n, void *dst);
extern void __fastcall Cfg2MakeOp14C(int op, void *unused, int a, void *b, CFG2_NODE *c, int d, void *e);
extern void *__fastcall Cfg2MakeSub(void *f14, void *a, int b, void *c);
extern void __fastcall Cfg2PushSub(void *f04, void *a, void *b);
extern void *__fastcall Cfg2GetReg(unsigned short ty);
extern void *__fastcall Cfg2MakeCast(int op, unsigned short ty, void *reg, CFG2_OPREC *orig, void *fn, void *ctx);
extern void __fastcall Cfg2ReplaceOp(void *ctx, CFG2_OPREC *orig, void *reg);
extern void __fastcall Cfg2FinalizeCast(void *n);
extern int __fastcall Cfg2TestBit(void *set, void *bit);
extern CFG2_NODE *__fastcall Cfg2PopNode(void);
extern void __fastcall Cfg2FreeNode(CFG2_NODE *n);
extern void __cdecl Cfg2IntToFloat(int *src, CFG2_BUF10 *dst);
extern void __fastcall Cfg2EmitRec(void *buf, void *ctx, int code, void *arg, int z1, CFG2_SLOT **out, int z2);
extern void *__fastcall Cfg2Make190(int op, int flags, void *a, void *b, void *c, void *d, int z, int tag, void *h, void *e);
extern void __fastcall Cfg2SetMode3(void *op, int mode);
extern void __fastcall Cfg2Init190(void *op);
extern void *__fastcall Cfg2TransformArg(void *arg);
extern void __fastcall Cfg2LinkArgA(void *op, void *arg);
extern void __fastcall Cfg2LinkArgB(void *op, void *arg);
extern void __fastcall Cfg2Finalize190(void *op);
extern int __fastcall Cfg2NextIdx(void *set);
extern void **__fastcall Cfg2LookupSlot(int idx);
extern int __fastcall Cfg2SlotWeight(void *slot);
extern void *__fastcall Cfg2AllocPool(int pool, unsigned int size);
extern void *__fastcall Cfg2AllocScratch(int id);
extern void __fastcall Cfg2FreeScratch(void *s);
extern void __fastcall Cfg2SetBit(void *set, int idx);
extern void __fastcall Cfg2ClearFlags(void *ctx);
extern void __fastcall Cfg2ApplyMap(void *ctx, void *head, int val);
extern void __fastcall Cfg2Op2C0B(void);
extern CFG2_NODE *__fastcall Cfg2FindMatch(CFG2_NODE *owner, void *tag);
extern void __fastcall Cfg2DetachNode(CFG2_NODE *owner, CFG2_NODE *n);
extern void __fastcall Cfg2ReleaseNode(CFG2_NODE *n);

CFG2_REC12 __stdcall Cfg2ReadRec12(void) {
    CFG2_REC12 r;
    fn_10757171(12, &r);
    return r;
}

void Cfg2WriteHeaderPair(void);

CFG2_OBJ20 *__fastcall Cfg2CreateObj20(unsigned short count);

void __fastcall Cfg2DispatchNode(CFG2_NODE *node, void *a, void *b, void *c);

void __fastcall Cfg2WrapKind6(void *ctx, CFG2_OPREC *op);

int __fastcall Cfg2HasGlobalBit(CFG2_NODE *n);

CFG2_NODE *Cfg2PopAndClearFlag(void);

void Cfg2InitFloatConsts(void);

void __fastcall Cfg2EmitTagIfEnabled(short tag, void *arg);

void __fastcall Cfg2Emit190(void *a, void *b, void *c, void *d, void *e, void *f, void *g, void *h);

int __fastcall Cfg2AvgWeights(void *set, int unused_edx, int *outAvg);

void __fastcall Cfg2RemapAndApply(CFG2_CTX2 *ctx, void *set, int count);

void Cfg2ResetStats(void);

void Cfg2WriteModeWord(void);

void __fastcall Cfg2UnlinkIfMatch(CFG2_NODE *owner);
