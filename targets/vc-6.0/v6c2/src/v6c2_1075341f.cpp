// 0x1075341f MATCH flags=/O2 /Oy /G5 /Gy size=50
typedef struct L38_NODE {
    struct L38_NODE *next;          
    unsigned int op;                
    unsigned char kind;             
    unsigned char flags09;          
    unsigned short ty;              
    struct L38_NODE *prev0c;        
    unsigned char f10;              
    unsigned char f11;              
    unsigned char f12;              
    unsigned char f13;              
    struct L38_NODE *f14;           
    struct L38_NODE *f18;           
    struct L38_NODE *f1c;           
    void *f20;                      
    unsigned int f24;               
    struct L38_NODE *f28;           
    struct L38_NODE *f2c;           
    struct L38_NODE *f30;           
    struct L38_NODE *f34;           
} L38_NODE;

typedef struct L38_SYM {
    void *f00;                      
    unsigned char kind4;            
    unsigned char f05;              
    unsigned char pad06[0x06];      
    struct L38_SYM *f0c;            
    unsigned int f10;               
    unsigned int f14;               
    void *f18;                      
    unsigned char pad1c[0x04];      
    int f20;                        
    int f24;                        
    unsigned char pad28[0x08];      
    unsigned char f30;              
    unsigned char f31;              
    unsigned char f32;              
    unsigned char pad33[0x05];      
    unsigned short f38;             
    unsigned char pad3a[0x04];      
    unsigned short f3e;             
    unsigned short f40;             
} L38_SYM;

typedef struct L38_SYM2 {
    struct L38_SYM *f00;            
    unsigned char pad04[0x04];      
    struct L38_SYM2 *f08;           
    unsigned char pad0c[0x08];      
    void *f14;                      
} L38_SYM2;

typedef struct L38_SHORTPAIR {
    short a;                        
    short b;                        
} L38_SHORTPAIR;

typedef struct L38_RNG_BOX {
    struct L38_RNG_BOX *f00;        
    L38_NODE *f04;                  
} L38_RNG_BOX;

typedef struct L38_RNG_HDR {
    unsigned char pad00[0x4c];      
    L38_RNG_BOX *f4c;               
} L38_RNG_HDR;

extern int g_L38_107ac098;
extern int g_L38_1079900c;
extern int g_1079f420;
extern int g_L38_107ac12c;
extern int g_L38_107ac384;
extern int g_L38_107ac388;
extern L38_NODE *g_L38_1079bd04[];
extern L38_NODE *g_L38_1079bd90;
extern int g_L38_107adfd0;
extern L38_NODE *g_L38_1079bc9c[];
extern int g_L38_1079903c;
extern int g_L38_1079f270;
extern short g_L38_107991c8;
extern int g_L38_107ac03c;
extern int g_L38_107ac040;
extern int g_L38_1079d724;
extern char g_L38_1079d714;
extern unsigned int g_L38_107ac354;
extern unsigned short g_L38_107ac360;
extern int g_L38_107ae098;
extern int g_L38_107ac32c;

extern int __fastcall L38_Fn_5d2d5(L38_NODE *a, int b, int c, int d);
extern int __fastcall L38_Fn_4e598(L38_NODE *a, int b, int c, int d);
extern L38_NODE *__fastcall L38_MakeNode11_1dad3(int x);
extern void __fastcall fn_10753451(short a, short b);
extern int __fastcall L38_Fn_3c8dc(L38_SYM *s);
extern __declspec(noreturn) void __fastcall L38_Panic_6ab12(const char *file, int line);
extern __declspec(noreturn) void __cdecl L38_Hp7DiagEmit_96d99(int code, const char *file, int line);
extern void __fastcall L38_Fn_06247(L38_SYM *s);
extern void __fastcall L38_Fn_01c76(L38_NODE *n);
extern void __fastcall L38_Fn_6ea17(L38_NODE *n, int count, int start_off);
extern char __fastcall L38_Fn_74653(void);
extern void __fastcall L38_Fn_74656(const char *title);
extern L38_NODE *__fastcall L38_Fn_0fed6(L38_NODE *parent, L38_NODE *target);
extern int __fastcall L38_Fn_530de(L38_NODE *a, L38_NODE *b);
extern void __fastcall L38_Fn_2930f(L38_NODE *blk);
extern void __fastcall L38_Fn_29511(L38_NODE *blk);
extern void __fastcall L38_Fn_336f4(L38_NODE *blk);
extern void __fastcall L38_Fn_35042(L38_NODE *blk);
extern void __fastcall L38_Fn_3536c(L38_NODE *blk);
extern L38_NODE *__fastcall L38_GetChildNode_2cd9e(L38_NODE *n);
extern L38_NODE *__fastcall L38_Fn_037e4(L38_NODE *n, L38_NODE **out);

int __fastcall L38_IsMatchOp_26afa(L38_NODE *n);

int __fastcall L38_IsOp29to2b_29b22(L38_NODE *n);

int __fastcall L38_IsKind6Small_29b36(L38_NODE *n);

void __fastcall L38_PropagateF18_2ccd9(L38_NODE *n);

void __fastcall L38_PushDepth_2e201(L38_NODE *n);

int __fastcall L38_ClassifyOp_30253(L38_NODE *n);

void __fastcall L38_AccumDepth_3b702(L38_NODE *n);

void __fastcall L38_FixOffsets_3fd1d(L38_NODE *p, int delta);

L38_NODE *__fastcall L38_FindKindB_5555d(L38_NODE *n);

L38_NODE *__fastcall L38_FindKindB1c_55e6a(L38_NODE *n);

L38_NODE *__fastcall L38_MakeCallNode_570d5(L38_NODE *n, int d, int a1, int a2);

void __fastcall L38_SkipStr_579cb(const char *s);

void __fastcall L38_StartAsmListing_58ddc(const char *title);

int __fastcall L38_AnyF4cMatch_59e09(L38_NODE *a, L38_RNG_HDR *r);

L38_NODE *__fastcall L38_FindPrevOverlap_5da7b(L38_NODE *n, L38_NODE *target, L38_NODE **out);

void __fastcall L38_RecordPairs_5dfa7(L38_SHORTPAIR *p)
{
    if (p) {
        L38_SHORTPAIR *q = p;
        short a = q->a;
        g_1079f420 = 0;
        while (a != -1) {
            fn_10753451(a, q->b);
            q++;
            a = q->a;
        }
    }
}

int __fastcall L38_InitBlkPass_60803(L38_NODE *n);

L38_NODE *__fastcall L38_HashLookup_60860(int id);

int __fastcall L38_MatchDelim_620bc(L38_NODE *n, int depth);

void __fastcall L38_CleanBlock_62258(L38_NODE *blk);

int __fastcall L38_DividesOp_62ec1(L38_NODE *a, L38_NODE *b, unsigned int op);

int __fastcall L38_Ipow_638c8(int base, int exp);

L38_NODE *__fastcall L38_FindPrevZero_66d64(void);

L38_NODE *__fastcall L38_GetCurEntry_66d76(void);

L38_NODE *__fastcall L38_FindById_6748a(L38_NODE *p, int id);

int __fastcall L38_ListContains_685f1(L38_NODE *target, L38_NODE *p, L38_NODE *end);

void __fastcall L38_DiagPanic_6ab12(const char *file, int line);
