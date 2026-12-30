// 0x10785f2f MATCH flags=/O2 /Oy /G5 /Ow /Gy size=309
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
extern int g_1079bc38;                 
extern int g_1079bc34;                 
extern unsigned short g_107ac3f8;      
extern void *g_ow3_asm_seg;            
extern int g_ow3_asm_col;              
extern char g_ow3_fmt_nl[];            
extern char g_ow3_fmt_960c[];          
extern char g_ow3_fmt_6d78[];          

int __fastcall ow3_chk_2aa3c(OW3_NODE *n, unsigned int ty);
int __fastcall ow3_chk_2db07(OW3_NODE *n, unsigned int ty);
void __fastcall ow3_prop_1f38c(OW3_NODE *n, unsigned int ty);
__declspec(dllimport) int __cdecl ow3_fseek(void *fp, int off, int origin);
__declspec(dllimport) void *__cdecl ow3_malloc(unsigned int sz);
__declspec(dllimport) unsigned int __cdecl ow3_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl ow3_fwrite(const void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) void __cdecl ow3_free(void *p);
void __fastcall ow3_assert_fail(const char *msg, int line);
void __fastcall fn_10730ac3(OW3_SLOT_OWN **p);
void *__fastcall fn_10731f76(OW3_SLOT_OWN *p);
OW3_NODE_R *__fastcall fn_1073095e(OW3_SLOT_OWN *p);
OW3_NODE_R *__fastcall fn_10701500(int op, unsigned short ty, OW3_NODE_R *a, void (__fastcall *fn)(void *, void *), void *b);
void __fastcall fn_10752f0d(OW3_SLOT_OWN *p, unsigned short ty);
void __fastcall fn_10730f2e(OW3_SLOT_OWN **p, int *a, int *b, int z);
OW3_NODE_R *__fastcall fn_10701bcd(int op, __int64 v);
void *__fastcall fn_107657fa(int op, unsigned short ty, int z1, int a, int b, void *c, int z2, int h, void (__fastcall *fn)(void *, void *), OW3_NODE_R *n);
void *__fastcall fn_10765d67(int g, void *n);
void __fastcall fn_10743190(OW3_SLOT_OWN *p);
void __fastcall fn_1070b315(void *slot, void *n);
void *__fastcall fn_107272fd(void *h);
void __fastcall fn_107307a9(OW3_SLOT_OWN *p, unsigned short ty, int a, int b);
void *__fastcall ow3_emit_seg_8df4c(void *seg);
int __cdecl ow3_asm_printf(const char *fmt, ...);
void __fastcall ow3_tab_8cd03(int col);
char *__fastcall ow3_sym_name_412de(void *sym);
int __fastcall ow3_sym_cmt_8cebc(void *sym, int flag);
int __fastcall ow3_ty_eq_3278(unsigned short t1, unsigned short t2);
int __fastcall ow3_cmp_sym_36b0(OW3_CMP_SYM *a, OW3_CMP_SYM *b);
int __fastcall ow3_cmp_node_34bc(OW3_CMP_NODE *a, OW3_CMP_NODE *b);

void __fastcall Ow3NarrowRange(OW3_NODE *rng);

void __fastcall Ow3ShiftFileData(unsigned int delta);

void __fastcall Ow3EmitAssignAndCall(OW3_SLOT_OWN **hp, OW3_TY_PAIR *b) {
    OW3_SLOT_OWN *s;
    void *head;
    OW3_NODE_R *t;
    int y, x;
    fn_10730ac3(hp);
    s = *hp;
    head = fn_10731f76(s);
    t = fn_1073095e(s);
    s->f08 = fn_10701500(0x15a, t->f0a, t, fn_1070b315, s->f08);
    fn_10730ac3(hp);
    s = *hp;
    fn_10752f0d(s, g_107ac3f8);
    t = fn_1073095e(s);
    s->f08 = fn_10701500(0x15a, t->f0a, t, fn_1070b315, s->f08);
    fn_10730f2e(hp, &x, &y, 0);
    t = fn_10701bcd(0x1004, (__int64)g_1079bc38);
    s = *hp;
    t = fn_10701500(0x15a, 0x1004, t, fn_1070b315, s->f08);
    s->f08 = t;
    s->f08 = fn_10765d67(g_1079bc34, fn_107657fa(0x190, g_107ac3f8, 0, x, y, t->f1c, 0, 0xac, fn_1070b315, t));
    fn_10743190(s);
    fn_1070b315(s->f08, head);
    s->f08 = fn_107272fd(head);
    fn_107307a9(s, b->f04, g_1079bc38, b->f06 & 0x800);
}
