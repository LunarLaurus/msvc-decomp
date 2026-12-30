// 0x1078d984 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=244
void *__fastcall a4_bv_alloc_init(unsigned int tag, void *arg); 

typedef struct A4_BV_SYM {
    unsigned char p00[0x08];    
    struct A4_BV_SYM *base08;   
    unsigned char p0c[0x14];    
    int sz20;                   
    int off24;                  
    unsigned char p28[0x0c];    
    unsigned int id34;          
} A4_BV_SYM;

typedef struct A4_BV_NODE {
    struct A4_BV_NODE *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x0a];    
    A4_BV_SYM *sym14;           
    unsigned char p18[0x04];    
    struct A4_BV_NODE *r1c;     
} A4_BV_NODE;

typedef struct A4_BV_BLK {
    struct A4_BV_BLK *next;     
    unsigned char p04[0x18];    
    A4_BV_NODE *head1c;         
    A4_BV_NODE *end20;          
    unsigned char p24[0x0c];    
    void *bv30;                 
    void *bv34;                 
    void *bv38;                 
    unsigned char p3c[0x04];    
    void *bv40;                 
    void *bv44;                 
} A4_BV_BLK;

typedef struct A4_BV_OWNER {
    unsigned char p00[0x08];
    A4_BV_BLK **hp;
} A4_BV_OWNER;

void __fastcall a4_bv_zero(void *bv);                          
int __fastcall a4_bv_is_zero(void *bv);                        
void __fastcall a4_bv_or_list(void *dst, void *src, void **a); 
void __fastcall a4_bv_copy(void *dst, void *src);              
void __fastcall a4_bv_set(void *bv, unsigned int bit);         

void __fastcall A4_ComputeBlockBv(A4_BV_OWNER *owner, int unused, void **arr);

typedef struct A4_GL_SYM {
    unsigned char p00[0x05];
    unsigned char fl05;
    unsigned char p06[0x02];
    struct A4_GL_SYM *base08;
    struct A4_GL_SYM *parent0c;
    unsigned char p10[0x24];
    void *bv34;
} A4_GL_SYM;

typedef struct A4_GL_LINK {
    struct A4_GL_LINK *next;
    A4_GL_SYM *sym;
} A4_GL_LINK;

typedef struct A4_GL_BLK {
    struct A4_GL_BLK *next;
    unsigned char p04[0x08];
    A4_GL_LINK *head0c;
    unsigned int idx10;
} A4_GL_BLK;

extern void **g_a4_gl_bvs;         
extern A4_GL_LINK **g_a4_gl_lists; 
extern A4_GL_SYM *g_a4_gl_cur;     
void __fastcall a4_gl_bv_set(void *bv, unsigned int bit);                   
void __fastcall a4_gl_bv_or(void *dst, const void *src);                    
A4_GL_LINK *__fastcall a4_gl_prepend(A4_GL_LINK *h, A4_GL_SYM *s, int f);   

void __fastcall A4_InitGroupLists(A4_GL_BLK *a, A4_GL_BLK *b, void *bv_arg);

#define A4_FLD_PTR(T, p, off) (*(T **)((unsigned char *)(p) + (off)))
#define A4_FLD_U32(p, off) (*(unsigned int *)((unsigned char *)(p) + (off)))
#define A4_FLD_U8(p, off) (*(unsigned char *)((unsigned char *)(p) + (off)))
extern "C" char g_107a9684[];

typedef struct A4_SYM {
    unsigned char raw[0x40];
} A4_SYM;

typedef struct A4_SEG {
    unsigned char raw[0x54];
} A4_SEG;

typedef struct A4_DITEM {
    int kind;                   
    unsigned char raw[0x18];    
} A4_DITEM;

typedef struct A4_EDS_REC {
    unsigned char p00[0x04];
    A4_DITEM *head04;
    unsigned char p08[0x04];
    unsigned int dup0c;
    unsigned int sym10;
} A4_EDS_REC;

extern int g_107ae02c;     
extern char g_107ae028[];   

int __cdecl fn_10796518(const char *fmt, ...);                              
A4_SYM *__fastcall fn_10740e7b(unsigned int id);                            
A4_SYM *__fastcall fn_107838e4(A4_SYM *s);                                   
void __fastcall fn_1078d126(A4_SYM *s, unsigned int dup_sz, A4_SEG *seg); 
int __fastcall fn_1078d7c0(A4_DITEM *it);                               
int __fastcall fn_1078cbc2(A4_SYM *s, int flag);                      

void __fastcall A4_EmitDataSymBlock(A4_EDS_REC *rec)
{
    A4_SYM *s = fn_10740e7b(rec->sym10);
    A4_SEG *seg;
    A4_DITEM *it;

    if ((A4_FLD_U8(s, 0x04) == 4 || A4_FLD_U8(s, 0x04) == 1) &&
        (A4_FLD_U32(s, 0x36) & 0x1000)) {
        s = fn_107838e4(s);
    }
    seg = (A4_SEG *)fn_10740e7b(A4_FLD_U32(s, 0x24));
    fn_1078d126(s, rec->dup0c, seg);
    for (it = rec->head04; it != 0; it = A4_FLD_PTR(A4_DITEM, it, 0x04)) {
        if (it->kind == 0) {
            int cur = (int)A4_FLD_U32(seg, 0x3a);
            int delta = (int)A4_FLD_U32(it, 0x0c) + (int)A4_FLD_U32(s, 0x0c) - cur;
            if (delta != 0) {
                fn_10796518(g_107a9684, delta);
                g_107ae02c = 0;
                fn_10796518(g_107ae028);
                A4_FLD_U32(seg, 0x3a) += (unsigned int)delta;
            }
        } else {
            int sz = fn_1078d7c0(it);
            if (it == rec->head04) {
                const char *nm = A4_FLD_PTR(const char, s, 0x18);
                if (nm != 0 && *nm == '?') {
                    fn_1078cbc2(s, 1);
                }
            }
            g_107ae02c = 0;
            fn_10796518(g_107ae028);
            A4_FLD_U32(seg, 0x3a) += (unsigned int)sz;
        }
    }
}

typedef struct A4_F6_NODE {
    unsigned char p00[0x04];
    unsigned int op;
} A4_F6_NODE;

typedef struct A4_F6_EDGE A4_F6_EDGE;
typedef struct A4_F6_SYM {
    unsigned char p00[0x08];    
    struct A4_F6_SYM *base08;   
    struct A4_F6_SYM *next0c;   
    unsigned char p10[0x08];    
    A4_F6_NODE *node18;         
    unsigned int id1c;          
    int sz20;                   
    int off24;                  
    unsigned char p28[0x0c];    
    A4_F6_EDGE *edges34;        
} A4_F6_SYM;

struct A4_F6_EDGE {
    struct A4_F6_EDGE *next;    
    unsigned char p04[0x04];    
    A4_F6_SYM *sym08;           
};

extern void *g_a4_bv_f0a8; 
extern void *g_a4_bv_f0d4; 
extern void *g_a4_bv_f0b4; 
extern void *g_a4_bv_f0dc; 
void __fastcall a4_sbv_set(void *bv, unsigned int bit);   
void __fastcall a4_sbv_clear(void *bv, unsigned int bit); 

void __fastcall A4_MarkSymTree(A4_F6_SYM *s);

typedef struct A4_SE_SYM {
    unsigned char p00[0x04];    
    unsigned char kind04;       
    unsigned char p05[0x03];    
    struct A4_SE_SYM *base08;   
    unsigned char p0c[0x08];    
    unsigned int fl14;          
    unsigned char p18[0x1a];    
    struct A4_SE_NODE *n32;     
} A4_SE_SYM;

typedef struct A4_SE_NODE {
    struct A4_SE_NODE *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x06];    
    unsigned char flags10;      
    unsigned char p11[0x03];    
    A4_SE_SYM *sym14;           
    struct A4_SE_NODE *l18;     
    struct A4_SE_NODE *r1c;     
} A4_SE_NODE;

typedef struct A4_SE_BLK {
    unsigned char p00[0x1c];    
    A4_SE_NODE *head1c;         
} A4_SE_BLK;

typedef struct A4_SE_OWNER {
    unsigned char p00[0x08];    
    A4_SE_BLK **hp;             
    unsigned char p0c[0x28];    
    unsigned int fl34;          
} A4_SE_OWNER;

extern A4_SE_SYM *g_a4_eh_sym;     
extern int g_a4_flag_c058;         
extern int g_a4_flag_f280;         
extern A4_SE_NODE *g_a4_node_dfcc; 

A4_SE_NODE *__fastcall a4_mk_19c(unsigned int op, unsigned short ty); 
void __fastcall a4_ins_after(A4_SE_NODE *pos, A4_SE_NODE *n);         
void *__fastcall a4_get_4bbb(void);                                   
A4_SE_NODE *__fastcall a4_mk_4be6(void *p);                           
void __fastcall a4_unlink_free(A4_SE_NODE *n);                        

void __fastcall A4_SetupEntryBlock(A4_SE_OWNER *owner);

typedef struct A4_RS_SYM {
    unsigned char p00[0x08];    
    struct A4_RS_SYM *base08;   
    unsigned char p0c[0x04];    
    unsigned short ty10;        
    unsigned char p12[0x0e];    
    int sz20;                   
    int off24;                  
} A4_RS_SYM;

typedef struct A4_RS_NODE {
    struct A4_RS_NODE *next;    
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty0a;        
    unsigned char p0c[0x08];    
    A4_RS_SYM *sym14;           
    struct A4_RS_NODE *l18;     
    struct A4_RS_NODE *r1c;     
} A4_RS_NODE;

typedef struct A4_RS_BLK {
    unsigned char p00[0x1c];
    A4_RS_NODE *head1c;
} A4_RS_BLK;

typedef struct A4_RS_OWNER {
    unsigned char p00[0x08];
    A4_RS_BLK **hp;
} A4_RS_OWNER;

A4_RS_SYM *__fastcall a4_rs_lookup(void *ctx, unsigned short ty, unsigned int sz, int off); 

void __fastcall A4_ReplaceSymRefs(A4_RS_OWNER *owner, void *ctx, A4_RS_SYM *target);
