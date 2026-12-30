// 0x1078ccee MATCH flags=/O2 /Oy /G5 /Oa /Gy size=205
typedef struct OW3_NODE {
    struct OW3_NODE *next;      
    unsigned int op;            
    unsigned char kind;         
    unsigned char f09;          
    unsigned short ty;          
    struct OW3_NODE *parent;    
    unsigned short line;        
    unsigned short p12;         
    void *sym;                  
    struct OW3_NODE *left;      
    struct OW3_NODE *right;     
    struct OW3_NODE *ptr20;     
} OW3_NODE;

typedef struct OW3_SYM {
    struct OW3_SYM *next;       
    unsigned char p04[4];       
    struct OW3_SYM *f08;        
    struct OW3_SYM *f0c;        
    unsigned char p10[4];       
    struct OW3_SYM *f14;        
    struct OW3_SYM *f18;        
    unsigned int f1c;           
    int f20;                    
    int f24;                    
} OW3_SYM;

typedef struct OW3_SH_OBJ {
    unsigned char p00[0x24];
    unsigned int f24;
    unsigned int f28;
    unsigned int f2c;
} OW3_SH_OBJ;

typedef struct OW3_SH_NODE {
    struct OW3_SH_NODE *next;
    OW3_SH_OBJ *obj;
} OW3_SH_NODE;

typedef struct OW3_SH_LIST {
    OW3_SH_NODE *head;
} OW3_SH_LIST;

typedef struct OW3_SH_SUB {
    unsigned char p00[8];
    unsigned int f08;
    unsigned char p0c[2];
    unsigned char f0e;
    unsigned char p0f[2];
    unsigned char f11;
} OW3_SH_SUB;

typedef struct OW3_SH_ENT {
    unsigned int tag;
    unsigned int p04;
    OW3_SH_SUB *sub08;
} OW3_SH_ENT;

typedef struct OW3_SH_FREE {
    struct OW3_SH_FREE *next;
    unsigned int off;
    unsigned int len;
} OW3_SH_FREE;

typedef struct OW3_SLOT_OWN {
    unsigned char p00[8];
    void *f08;
} OW3_SLOT_OWN;

typedef struct OW3_TY_PAIR {
    unsigned char p00[4];
    unsigned short f04;
    unsigned short f06;
} OW3_TY_PAIR;

typedef struct OW3_NODE_R {
    unsigned char p00[0x0a];
    unsigned short f0a;
    unsigned char p0c[0x10];
    void *f1c;
} OW3_NODE_R;

typedef struct OW3_CMP_SYM {
    unsigned char p00[0x14];
    void *f14;
    unsigned char p18[0x10];
    struct OW3_CMP_SYM *f28;
} OW3_CMP_SYM;

typedef struct OW3_CMP_NODE {
    unsigned char p00[8];
    unsigned char kind;
    unsigned char p09;
    unsigned short ty;
    unsigned char p0c[8];
    OW3_CMP_SYM *f14;
} OW3_CMP_NODE;

extern OW3_SYM *g_ow3_cur_fn;          
extern unsigned short g_ow3_cur_ln16;  
extern unsigned int g_ow3_cur_ln32;    
extern unsigned int g_ow3_bump_ptr;    
extern unsigned int g_ow3_base_off;    
extern unsigned int g_ow3_ent_cnt;     
extern void *g_ow3_fp;                 
extern OW3_SH_LIST *g_ow3_obj_list;    
extern OW3_SH_FREE *g_ow3_free_list;   
extern OW3_SH_ENT **g_ow3_ent_arr;     
extern int g_ow3_bc38;                 
extern int g_ow3_bc34;                 
extern unsigned short g_ow3_c3f8;      
extern void *g_1079d728;            
extern int g_107ae02c;              
extern char g_107ae028[];            
extern char g_107a9604[];          
extern char g_107a6d70[];          

int __fastcall ow3_chk_2aa3c(OW3_NODE *n, unsigned int ty);
int __fastcall ow3_chk_2db07(OW3_NODE *n, unsigned int ty);
void __fastcall ow3_prop_1f38c(OW3_NODE *n, unsigned int ty);
__declspec(dllimport) int __cdecl ow3_fseek(void *fp, int off, int origin);
__declspec(dllimport) void *__cdecl ow3_malloc(unsigned int sz);
__declspec(dllimport) unsigned int __cdecl ow3_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl ow3_fwrite(const void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) void __cdecl ow3_free(void *p);
void __fastcall ow3_assert_fail(const char *msg, int line);
void __fastcall ow3_swap_16e26(OW3_SLOT_OWN **p);
void *__fastcall ow3_head_1ce34(OW3_SLOT_OWN *p);
OW3_NODE_R *__fastcall ow3_pop_16cc1(OW3_SLOT_OWN *p);
OW3_NODE_R *__fastcall ow3_node5_1330(int op, unsigned short ty, OW3_NODE_R *a, void (__fastcall *fn)(void *, void *), void *b);
void __fastcall ow3_push_5e681(OW3_SLOT_OWN *p, unsigned short ty);
void __fastcall ow3_pair_17291(OW3_SLOT_OWN **p, int *a, int *b, int z);
OW3_NODE_R *__fastcall ow3_iconst_1cc7(int op, __int64 v);
void *__fastcall ow3_call_56629(int op, unsigned short ty, int z1, int a, int b, void *c, int z2, int h, void (__fastcall *fn)(void *, void *), OW3_NODE_R *n);
void *__fastcall ow3_wrap_56b4f(int g, void *n);
void __fastcall ow3_split_1cd80(OW3_SLOT_OWN *p);
void __fastcall ow3_splice_1015d(void *slot, void *n);
void *__fastcall ow3_tail_10659(void *h);
void __fastcall ow3_end_16b0c(OW3_SLOT_OWN *p, unsigned short ty, int a, int b);
void *__fastcall fn_1078dc4c(void *seg);
int __cdecl fn_10796518(const char *fmt, ...);
void __fastcall fn_1078ca09(int col);
char *__fastcall fn_1074160b(void *sym);
int __fastcall fn_1078cbc2(void *sym, int flag);
int __fastcall ow3_ty_eq_3278(unsigned short t1, unsigned short t2);
int __fastcall ow3_cmp_sym_36b0(OW3_CMP_SYM *a, OW3_CMP_SYM *b);
int __fastcall ow3_cmp_node_34bc(OW3_CMP_NODE *a, OW3_CMP_NODE *b);

void __fastcall Ow3NarrowRange(OW3_NODE *rng);

void __fastcall Ow3ShiftFileData(unsigned int delta);

void __fastcall Ow3EmitAssignAndCall(OW3_SLOT_OWN **hp, OW3_TY_PAIR *b);

void __fastcall Ow3EmitAsmBssSym(unsigned char *sym) {
    if ((sym[0x31] & 4) && !(sym[0x31] & 2)) {
        if ((sym[4] == 4 && (*(unsigned int *)(sym + 0x36) & 0xf0) == 0x50) ||
            (sym[4] == 1 && (*(unsigned int *)(sym + 0x36) & 0x780) == 0x80)) {
            g_1079d728 = fn_1078dc4c(g_1079d728);
            g_107ae02c += fn_10796518(g_107a9604);
            fn_1078ca09(8);
            g_107ae02c += fn_10796518(g_107a6d70, fn_1074160b(sym));
            if ((*(char **)(sym + 0x18))[0] == '?') {
                fn_1078cbc2(sym, 1);
            }
            g_107ae02c = 0;
            fn_10796518(g_107ae028);
        }
    }
}

int __fastcall Ow3CmpTypedNodes(OW3_CMP_NODE *a, OW3_CMP_NODE *b, int flag);
