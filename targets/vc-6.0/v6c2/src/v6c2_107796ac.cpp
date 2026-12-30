// 0x107796ac MATCH flags=/O2 /Oy /G5 /Gy size=173
#define H4_FLD_PTR(T, p, off) (*(T **)((unsigned char *)(p) + (off)))
#define H4_FLD_U32(p, off) (*(unsigned int *)((unsigned char *)(p) + (off)))
#define H4_FLD_U16(p, off) (*(unsigned short *)((unsigned char *)(p) + (off)))
#define H4_FLD_S8(p, off) (*(signed char *)((unsigned char *)(p) + (off)))
#define H4_FLD_U8(p, off) (*(unsigned char *)((unsigned char *)(p) + (off)))

extern int g_h4_col;                             
extern char g_h4_nl[];                           
int __cdecl h4_asm_printf(const char *fmt, ...); 

typedef struct H4_POOL_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x03];    
    struct H4_POOL_SYM *base08; 
    unsigned char p0c[0x28];    
    int num34;                  
    unsigned char p38[0x1c];    
} H4_POOL_SYM;

typedef struct H4_POOL_BLK {
    struct H4_POOL_BLK *next;
    H4_POOL_SYM *end;
    unsigned char p08[0x04];
    H4_POOL_SYM first[1];
} H4_POOL_BLK;

extern H4_POOL_BLK *g_h4_sym_pool; 

typedef struct H4_EI_SYM {
    unsigned char p00[0x1c];
    unsigned int reg1c;
} H4_EI_SYM;

typedef struct H4_EI_NODE {
    struct H4_EI_NODE *next;    
    unsigned int op;            
    unsigned char p08[0x02];    
    unsigned short ty0a;        
    unsigned char p0c[0x06];    
    unsigned char b12;          
    unsigned char p13[0x05];    
    struct H4_EI_NODE *l18;     
    struct H4_EI_NODE *r1c;     
} H4_EI_NODE;

extern const char *g_h4_reg_names[];  
extern unsigned int g_h4_op_flags[];  
extern unsigned char g_h4_op_arity[]; 

void __fastcall h4_emit_opname(H4_EI_NODE *n);                          
void __fastcall h4_emit_opnd(H4_EI_NODE *n, H4_EI_NODE *o, int ty);     

const char *__fastcall h4_assert_ret(const char *file, int line); 

const char *__fastcall H4_DataDirName(int sz);

const char *__fastcall H4_AlignName(int align);

typedef struct H4_QNODE {
    struct H4_QNODE *next;
    void *val;
} H4_QNODE;

extern int g_h4_qcnt;            
extern void *g_h4_qsrc;          
extern void *g_h4_qdst;          
extern void **g_h4_qarr;         
extern H4_QNODE *g_h4_qhead;     
extern const char *g_h4_qerr;    
__declspec(dllimport) int __cdecl h4_qinit(void *, int, void *);     
__declspec(dllimport) void *__cdecl h4_qalloc(int);                  
__declspec(dllimport) int __cdecl h4_qget(void *, void *, void **);  
__declspec(dllimport) void __cdecl h4_qfree(void *);                 
void __cdecl h4_diag_emit(int code, const char *msg);                

int __fastcall H4_BuildQArray(void);

typedef struct H4_HENT {
    struct H4_HENT *next;
    unsigned int key;
    unsigned int val;
} H4_HENT;

typedef struct H4_HVAL2 {
    unsigned char p00[0x0c];
    unsigned short f0c;
} H4_HVAL2;

typedef struct H4_HVAL1 {
    unsigned char p00[0x08];
    H4_HVAL2 *p08;
} H4_HVAL1;

extern H4_HENT *g_h4_htab[64]; 
extern H4_HVAL1 **g_h4_hvals;  

unsigned int __fastcall H4_HashLookupPair(unsigned int key, unsigned short flag);

typedef struct H4_ISOP_SYM {
    unsigned char p00[0x04];
    unsigned char kind;
} H4_ISOP_SYM;

typedef struct H4_ISOP_NODE {
    unsigned char p00[0x04];
    unsigned int op;
    unsigned char p08[0x0c];
    H4_ISOP_SYM *sym14;
    unsigned char p18[0x08];
    H4_ISOP_SYM *sym20;
} H4_ISOP_NODE;

extern int g_h4_isop_f1; 
extern int g_h4_isop_f2; 

int __fastcall H4_IsSpecialOpSym(H4_ISOP_NODE *n);

void __fastcall h4_sbv_set(void *bv, unsigned int bit); 

int __fastcall H4_NumberAndMarkSyms(void *bv1, void *bv2);

typedef struct H4_NW_SYM {
    unsigned char p00[0x04];
    unsigned char kind;
} H4_NW_SYM;

typedef struct H4_NW_NODE {
    struct H4_NW_NODE *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char p09;          
    unsigned short ty0a;        
    struct H4_NW_NODE *par0c;   
    unsigned char p10[0x03];    
    unsigned char flag13;       
    H4_NW_SYM *sym14;           
    struct H4_NW_NODE *l18;     
    struct H4_NW_NODE *r1c;     
} H4_NW_NODE;

void __fastcall fn_10735280(H4_NW_NODE *a, H4_NW_NODE *b, H4_NW_NODE *c); 

void __fastcall H4_NodeWalk173(H4_NW_NODE *n)
{
    H4_NW_NODE *p = n->par0c;
    H4_NW_NODE *c;

    while (p->op == 0x63 &&
           p->l18->kind == 1 &&
           ((H4_NW_SYM *)p->l18->l18)->kind == 2 &&
           p->r1c->kind == 1 &&
           p->r1c->sym14->kind == 1) {
        p = p->par0c;
    }
    p = p->next;
    if (p == n) {
        return;
    }
    c = n->next;
    for (;;) {
        H4_NW_NODE *r = c->r1c;
        if (r != 0 && (r->ty0a & 0xf000) == 0x4000 && r->kind == 1 &&
            ((H4_NW_SYM *)r->l18)->kind == 2) {
            break;
        }
        if (c->flag13 == 0 && c->op != 0x163 && c->op != 0x164) {
            break;
        }
        c = c->next;
    }
    if (c->r1c == 0 || (c->r1c->ty0a & 0xf000) != 0x4000) {
        c = c->next;
    }
    fn_10735280(c, p, n->par0c);
}

void __fastcall H4_HashRemoveKey(unsigned int key);

typedef struct H4_NP_OP {
    unsigned char p00[0x0c];
    int f0c;
} H4_NP_OP;

typedef struct H4_NP_NODE {
    unsigned char p00[0x04];
    unsigned int op;
    unsigned char p08[0x10];
    H4_NP_OP *l18;
} H4_NP_NODE;

int __fastcall H4_IsSpecialOpPred(H4_NP_NODE *n);

extern unsigned int g_h4_op_flags2[];  
extern int g_h4_emit_bytes;            
extern int g_h4_dump_hex;              

int __fastcall h4_encode_insn(void *n, unsigned char *buf, int off, int a, int b); 
void __fastcall h4_dump_hex(int off, int len, unsigned char *buf);                 
void __fastcall h4_emit_tuple_opnds(void *n, unsigned char *buf);                  
void __fastcall h4_emit_tab(int col);                                               
void __fastcall h4_emit_comment(void *n, unsigned char *buf, int len);             

H4_EI_NODE *__fastcall H4_EmitAsmLine(H4_EI_NODE *n, int *offp);

unsigned int __fastcall H4_ReadU15(unsigned short **pp);

__declspec(noreturn) void __fastcall h4_assert_nr(const char *file, int line); 
void __cdecl h4_cvt_4(void *p, void *out);                                     
void __cdecl h4_cvt_8(void *p, void *out);                                     
void __fastcall h4_emit_cst(unsigned int ty, double v);                        

void __fastcall H4_EmitTypedConst(void *p, unsigned int ty);

typedef struct H4_BI_ENT {
    const char *name;
    unsigned char p04;
    unsigned char fl05;
    unsigned char p06[0x0a];
} H4_BI_ENT;

typedef struct H4_BI_NODE {
    unsigned char p00[0x0a];
    unsigned short ty0a;
    unsigned char p0c[0x14];
    unsigned short op20;
} H4_BI_NODE;

typedef struct H4_BI_RES {
    unsigned char p00[0x26];
    unsigned short f26;
} H4_BI_RES;

extern char g_h4_bi_buf[260];         
extern int g_h4_bi_mode;              
extern H4_BI_ENT g_h4_bi_tab[];       
__declspec(dllimport) char *__cdecl h4_strchr(const char *s, int c);                
void *__fastcall h4_bi_51056(const char *s);                                         
void *__fastcall h4_bi_169aa(void *sym);                                            
H4_BI_RES *__fastcall h4_bi_65881(H4_BI_NODE *n, int k, void *p, int flag);          

void __fastcall H4_MakeBuiltinNode(H4_BI_NODE *n);

int __fastcall h4_get_kind_601b(void); 

int __fastcall H4_MapKind601b(void);
