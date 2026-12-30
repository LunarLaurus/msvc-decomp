// 0x1078cb70 MATCH flags=/O2 /Oy /G5 /Gy size=82
#define H1_FLD_PTR(T, p, off) (*(T * const *)((const unsigned char *)(p) + (off)))
#define H1_FLD_PTR_LVAL(T, p, off) (*(T **)((unsigned char *)(p) + (off)))

typedef struct H1_LINK {
    struct H1_LINK *next;       
    void *val;                  
} H1_LINK;

typedef struct H1_HDR {
    H1_LINK *head0;             
    H1_LINK *head4;             
    H1_LINK *head8;             
    unsigned int f0c;           
} H1_HDR;

typedef struct H1_DF_ENT {
    int kind;                   
    struct H1_DF_ENT *next;     
    void *val;                  
} H1_DF_ENT;

typedef struct H1_DF_CACHE {
    unsigned int f00;           
    H1_DF_ENT *list;            
} H1_DF_CACHE;

typedef struct H1_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x0f];    
    unsigned int flags14;       
    unsigned char p18[0x08];    
    struct H1_SYM *owner;       
    unsigned char p24[0x04];    
    void *key28;                
    unsigned char p2c[0x06];    
    H1_DF_CACHE *cache32;       
    
    
    
} H1_SYM;

typedef struct H1_SLOT_NODE {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x03];    
    struct H1_SLOT_NODE *self;  
    unsigned char p0c[0x28];    
    unsigned int idx;           
    unsigned char p38[0x1c];    
} H1_SLOT_NODE; 

typedef struct H1_SLOT_BLK {
    struct H1_SLOT_BLK *next;   
    H1_SLOT_NODE *end;          
    unsigned int p08;           
    H1_SLOT_NODE items[1];      
} H1_SLOT_BLK;

typedef struct H1_REC_ITEM {
    unsigned char p00[0x30];    
    unsigned short id30;        
} H1_REC_ITEM;

typedef struct H1_REC_NODE {
    struct H1_REC_NODE *next;   
    H1_REC_ITEM *item;          
} H1_REC_NODE;

typedef struct H1_REC_HDR {
    H1_REC_NODE *head;          
    unsigned int p04;           
    unsigned int p08;           
    unsigned int count;         
} H1_REC_HDR;

typedef struct H1_MARK_SUB {
    unsigned char p00[0x05];    
    unsigned char flags05;      
    unsigned char p06[0x06];    
    struct H1_MARK_SUB *parent; 
} H1_MARK_SUB;

typedef struct H1_MARK_OBJ {
    unsigned char p00[0x08];    
    H1_MARK_SUB *sub08;         
} H1_MARK_OBJ;

typedef struct H1_MARK_NODE {
    struct H1_MARK_NODE *next;  
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x0a];    
    H1_MARK_OBJ *obj14;         
    struct H1_MARK_NODE *sub18; 
    unsigned char p1c[0x04];    
    H1_MARK_OBJ *obj20;         
} H1_MARK_NODE;

typedef struct H1_OP_INFO {
    int lo;                     
    int hi;                     
    int pad;                    
} H1_OP_INFO; 

typedef struct H1_TUPL {
    struct H1_TUPL *next;       
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
} H1_TUPL;

typedef struct H1_PAIR {
    unsigned int a;
    unsigned int b;
} H1_PAIR;

typedef struct H1_BV_SYM {
    unsigned char p00[0x08];    
    struct H1_BV_SYM *parent;   
    unsigned char p0c[0x14];    
    int off20;                  
    int sz24;                   
    unsigned char p28[0x0c];    
    unsigned int bit34;         
} H1_BV_SYM;

typedef struct H1_BV_NODE {
    struct H1_BV_NODE *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    unsigned char p0c[0x08];    
    H1_BV_SYM *sym;             
    unsigned char p18[0x04];    
    struct H1_BV_NODE *sub1c;   
} H1_BV_NODE;

typedef struct H1_BV_BLK {
    struct H1_BV_BLK *next;     
    unsigned char p04[0x18];    
    H1_BV_NODE *head;           
    H1_BV_NODE *end;            
    unsigned char p24[0x0c];    
    void *bv30;                 
    void *bv34;                 
    void *bv38;                 
    unsigned int p3c;           
    void *bv40;                 
    void *bv44;                 
} H1_BV_BLK;

typedef struct H1_BV_OWNER {
    unsigned char p00[0x08];    
    H1_BV_BLK **hp;             
} H1_BV_OWNER;

typedef struct H1_PI_NODE {
    struct H1_PI_NODE *next;    
    void *val;                  
} H1_PI_NODE;

typedef struct H1_LINE_LINK {
    struct H1_LINE_LINK *next;  
    unsigned char p04[0x08];    
    unsigned int f0c;           
} H1_LINE_LINK;

typedef struct H1_E2_LINK {
    struct H1_E2_LINK *next;    
    void *f04;                  
    unsigned char p08[0x04];    
    struct H1_E2_OBJ *obj;      
} H1_E2_LINK;

typedef struct H1_E2_OBJ {
    unsigned char p00[0x14];    
    unsigned int f14;           
    unsigned char p18[0x08];    
    struct H1_E2_NODE *end;     
} H1_E2_OBJ;

typedef struct H1_E2_NODE {
    unsigned char p00[0x14];    
    void *f14;                  
    unsigned char p18[0x08];    
    H1_E2_LINK *link;           
} H1_E2_NODE;

typedef struct H1_E2_WRAP {
    unsigned char p00[0x08];    
    H1_MARK_SUB *sub08;         
} H1_E2_WRAP;

typedef struct H1_STR_TAB {
    unsigned char p00[0x18];    
    const char *str;            
} H1_STR_TAB;

typedef struct H1_LINE_BLK {
    unsigned char p00[0x1c];    
    void *head;                 
} H1_LINE_BLK;

typedef struct H1_LN_ITEM {
    struct H1_LN_ITEM *next;    
    unsigned char p04[0x0c];    
    unsigned short line;        
} H1_LN_ITEM;

typedef struct H1_LN_OWNER {
    unsigned char p00[0x08];    
    H1_LN_ITEM **hp;            
    unsigned char p0c[0x18];    
    unsigned int base24;        
} H1_LN_OWNER;

typedef struct H1_DYN_HDR {
    H1_LN_ITEM *next;
} H1_DYN_HDR;

typedef struct H1_SYMLK {
    struct H1_SYMLK *next;
    H1_SYM *sym;
} H1_SYMLK;

extern H1_PAIR g_h1_pair_src;           
extern H1_PAIR g_h1_pair_dst;           
extern int g_107ae02c;                
extern H1_SLOT_BLK *g_h1_slot_head;     
extern H1_REC_HDR *g_h1_rec_hdr;        
extern int g_h1_rec_mode;               
extern unsigned int *g_h1_rec_tbl;      
extern H1_OP_INFO *g_h1_op_info;        
extern H1_SYM *g_h1_cur_sym;            
extern int g_h1_df_flag;                
extern void *g_h1_sym_ctx;              
extern H1_LINK *g_h1_df_list;           
extern char g_h1_df_tab[];              
extern int g_h1_pi_flag;                
extern void *g_h1_pi_handle;            
extern const char *g_h1_pi_name;        
extern void *g_h1_pi_stream;            
extern unsigned int *g_h1_pi_arr;       
extern int g_h1_pi_cnt;                 
extern H1_PI_NODE *g_h1_pi_nodes;       
extern int g_h1_pi_state_a;             
extern int g_h1_pi_state_b;             
extern char g_h1_pi_ctx[];              
extern void *g_h1_e2_free;              
extern int g_h1_e2_cnt;                 
extern unsigned int g_h1_pi_buf_rem;    
extern int g_h1_pi_opened;              
extern char *g_h1_pi_buf_base;          
extern char *g_h1_pi_buf_ptr;           

void __fastcall fn_1078ca09(int target);                          
void __fastcall h1_pad_spaces(int n);                               
int __cdecl fn_10796518(const char *fmt, ...);                    
__declspec(noreturn) void __cdecl h1_diag_emit(int code, ...);      
void __fastcall h1_make_rel_path(const char *base, const char *tgt, char *out); 
__declspec(dllimport) int __cdecl h1_pi_open(const char *name, const char *mode, int zero, int *err, void *buf, void **out);
__declspec(dllimport) int __cdecl h1_pi_create_stream(void *handle, const char *path, void *ctx);
__declspec(dllimport) int __cdecl h1_pi_open_stream(void *handle, int zero, void **out);
__declspec(dllimport) void *__cdecl h1_pi_alloc(int sz);
__declspec(dllimport) int __cdecl h1_pi_read_ent(void *stream, void *val, unsigned int *out);
__declspec(dllimport) void __cdecl h1_pi_free(void *p);
__declspec(dllimport) int __cdecl h1_sprintf(char *dst, const char *fmt, ...);
__declspec(dllimport) void *__fastcall h1_alloc_rec(int sz);        

void __fastcall h1_bv_zero(void *bv);                               
int __fastcall h1_bv_is_zero(const void *bv);                       
void __fastcall h1_bv_or_from_list(void *dst, void *src, void **arr); 
void __fastcall h1_bv_copy(void *dst, void *src);                   
void __fastcall h1_bv_set_bit(void *bv, unsigned int bit);          

void *__fastcall h1_alloc_mem(int zero, int sz);                    
unsigned char *__fastcall h1_get_sym_info(void *ctx, void *key);    
int __fastcall h1_is_special_key(void *key);                        
H1_SYM *__fastcall h1_resolve_sym(void *key);                       
H1_DF_CACHE *__fastcall h1_find_clean_node(void *key);              
void *__fastcall h1_lookup_tab(char *tab, void *key);               

void *__fastcall h1_e2_pop_free(void);                              
void *__fastcall h1_e2_alloc_node(int kind, int zero, int zero2);   
void __fastcall h1_e2_init_node(void *n);                           
H1_E2_WRAP *__fastcall h1_e2_get_wrap(void *key);                   

int __fastcall h1_pi_stream_append(void *buf, int len);             
void __fastcall h1_pi_fatal(const char *file, int line);            

void __fastcall H1_DumpHexBytes(int off, int len, unsigned char *buf);

int __fastcall H1_PiOpenModule(const char *name, const char *base);

int __fastcall H1_PiLoadEntries(void);

void __fastcall H1_ComputeBlkBv(H1_BV_OWNER *owner, void **arr);

void __fastcall H1_MarkCleanNodes(H1_MARK_NODE *head);

void __fastcall H1_NumberSlots(void);

void __fastcall H1_NumberRecs(void);

void __fastcall H1_AddHdr8(void *key);

void __fastcall H1_FindOrAddHdr4(void *key);

H1_PAIR *__fastcall H1_CopyPairA(void);

int __fastcall H1_IsMajorityOps(H1_TUPL *cur, H1_TUPL *end);

void __fastcall H1_ProcessDfSym(H1_SYM *sym);

void __fastcall H1_E2FlushNode(H1_E2_NODE *n);

typedef struct H1_F095_NODE {
    struct H1_F095_NODE *next;  
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x0e];    
    struct H1_F095_NODE *sub18; 
} H1_F095_NODE;

typedef struct H1_T98F0_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
} H1_T98F0_SYM;

typedef struct H1_T98F0_NODE {
    struct H1_T98F0_NODE *next; 
    unsigned int op;            
    unsigned char kind;         
    unsigned char p09;          
    unsigned short ty;          
    struct H1_T98F0_NODE *par;  
    unsigned char p10[0x03];    
    unsigned char flag13;       
    H1_T98F0_SYM *sym14;        
    struct H1_T98F0_NODE *l18;  
    struct H1_T98F0_NODE *r1c;  
} H1_T98F0_NODE;

typedef struct H1_SLOT_NODE2 {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char flags05;      
    unsigned char flags06;      
    unsigned char p07;          
    struct H1_SLOT_NODE2 *self; 
    unsigned char p0c[0x28];    
    unsigned int idx;           
    unsigned char p38[0x1c];    
} H1_SLOT_NODE2; 

typedef struct H1_SLOT_BLK2 {
    struct H1_SLOT_BLK2 *next;  
    H1_SLOT_NODE2 *end;         
    unsigned int p08;           
    H1_SLOT_NODE2 items[1];     
} H1_SLOT_BLK2;

typedef struct H1_CHK_NODE {
    unsigned char p00[0x18];    
    int sz18;                   
    unsigned char p1c[0x04];    
    int neg_sz20;               
} H1_CHK_NODE;

extern H1_SLOT_BLK2 *g_h1_slot_head2;   
extern int g_h1_vba_flag;               

int __fastcall h1_f095_check(H1_F095_NODE *n);                      
void *__fastcall h1_f095_lookup(H1_F095_NODE *a, H1_F095_NODE *b, int *out); 
int __fastcall h1_f095_score(void *a, H1_F095_NODE *b);             
int __fastcall h1_f095_limit(H1_F095_NODE *b);                      
void __fastcall h1_slot_set(void *bv, unsigned int idx);            
void __fastcall h1_t98f0_emit(H1_T98F0_NODE *a, H1_T98F0_NODE *b, H1_T98F0_NODE *c); 
H1_CHK_NODE *__fastcall h1_make_op_329(int idx, unsigned short ty); 
H1_CHK_NODE *__fastcall h1_make_unary(int op, unsigned short ty, H1_CHK_NODE *a); 
void *__fastcall h1_find_sym(const char *name, int flag, int a, int b); 
H1_CHK_NODE *__fastcall h1_make_op4(int op, void *sym);             
H1_CHK_NODE *__fastcall h1_make_bin_op(int op, unsigned short ty, H1_CHK_NODE *a); 
void __fastcall h1_attach_2a48(H1_CHK_NODE *a, H1_CHK_NODE *b);     
void __fastcall h1_attach_3ece(H1_CHK_NODE *a, H1_CHK_NODE *b);     

int __fastcall H1_CheckF095(H1_F095_NODE *target, H1_F095_NODE *start, H1_F095_NODE *end);

unsigned int __fastcall H1_AssignSlots(void *bvA, void *bvB);

void __fastcall H1_WalkT98f0(H1_T98F0_NODE *start);

H1_CHK_NODE *__fastcall H1_BuildChkstk(H1_CHK_NODE *ref, H1_CHK_NODE *arg, H1_CHK_NODE *extra);

typedef struct H1_DB_SYM {
    unsigned char p00[0x14];    
    void *back14;               
} H1_DB_SYM;

typedef struct H1_DB_NODE {
    struct H1_DB_NODE *next;    
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x06];    
    unsigned char flags10;      
    unsigned char p11[0x03];    
    H1_DB_SYM *sym14;           
    struct H1_DB_NODE *l18;     
    struct H1_DB_NODE *r1c;     
} H1_DB_NODE;

typedef struct H1_B5C5_NODE {
    struct H1_B5C5_NODE *next;  
    unsigned char p04[0x08];    
    void *list0c;               
    unsigned int idx10;         
} H1_B5C5_NODE;

typedef struct H1_B5C5_ITEM {
    unsigned char p00[0x05];    
    unsigned char flags05;      
    unsigned char p06[0x02];    
    H1_MARK_SUB *sub08;         
    unsigned char p0c[0x28];    
    unsigned int bit34;         
} H1_B5C5_ITEM;

typedef struct H1_B5C5_LINK {
    struct H1_B5C5_LINK *next;  
    H1_B5C5_ITEM *item;         
} H1_B5C5_LINK;

typedef union H1_FLT_VAL {
    unsigned int u32;
    float f32;
    double f64;
    struct {
        unsigned int lo;
        unsigned int hi;
    } q;
    struct {
        unsigned short w0;
        unsigned int d2;
        unsigned int d6;
    } t;
} H1_FLT_VAL;

extern int g_h1_db_flag;                
extern void **g_h1_b5_bv_arr;           
extern void **g_h1_b5_list_arr;         
extern H1_B5C5_ITEM *g_h1_b5_def_item;  

int __fastcall h1_db_rm_entry(H1_DB_SYM *s);                        
int __fastcall h1_db_prepend(H1_DB_SYM *s);                         
void *__fastcall h1_b5_alloc_bv(int n, void *pool);                 
void __fastcall h1_b5_bv_or(void *dst, const void *src);            
void *__fastcall h1_b5_prepend_uniq(void *head, H1_B5C5_ITEM *it, int pool); 

void __fastcall H1_EmitFloatConst(unsigned int ty, const void *val, int count);

int __fastcall H1_DbCheckRange(H1_DB_NODE *cur, H1_DB_NODE **endp);

void __fastcall H1_BuildBvLists(H1_B5C5_NODE *a, H1_B5C5_NODE *b, void *pool);

typedef struct H1_OP_NODE {
    unsigned char p00[0x04];    
    unsigned int op;            
    unsigned char p08[0x02];    
    unsigned short ty;          
} H1_OP_NODE;

extern char g_h1_op_arity[];            
extern unsigned int g_h1_op_flags[];    
extern const char *g_h1_op_names[];     
extern const char *g_h1_jcc_names[];    
extern const char *g_h1_op_b6;          
extern const char *g_h1_op_c1;          
extern const char *g_h1_op_c5;          
extern const char *g_h1_op_c3;          
extern const char *g_h1_op_d0;          

const char *__fastcall h1_get_size_char(int sz);                    
const char *__fastcall h1_get_bb_name(int sz);                      

void __fastcall H1_EmitOpcodeName(H1_OP_NODE *n);

typedef struct H1_IOBUF {
    unsigned char *ptr;         
    int cnt;                    
} H1_IOBUF;

extern H1_IOBUF *g_h1_io;               
__declspec(dllimport) int __cdecl h1_filbuf(H1_IOBUF *f); 

#define H1_GETC(f) (--(f)->cnt >= 0 ? (unsigned char)*(f)->ptr++ : (unsigned char)h1_filbuf(f))

unsigned int __fastcall H1_ReadVarInt(void);

typedef struct H1_FREE {
    struct H1_FREE *next;       
    unsigned int off;           
    unsigned int len;           
} H1_FREE;

extern H1_FREE *g_h1_free_list;         
__declspec(dllimport) H1_FREE *__fastcall h1_alloc_free(unsigned int sz); 

void __fastcall H1_FreeRange(unsigned int off, unsigned int len);

unsigned int __fastcall H1_ReadPackedPair(void);

typedef struct H1_SEG {
    unsigned char p00[0x18];    
    const char *name;           
    unsigned char p1c[0x16];    
    unsigned char next32[4];    
    unsigned char p36[0x0c];    
    unsigned char skip42;       
    unsigned char p43;          
    unsigned char kind44;       
} H1_SEG;

extern int g_h1_flat_model;             
extern H1_SEG *g_h1_seg_head;           
extern const char *g_h1_grp_name;       
extern H1_SEG *g_h1_cur_seg;            
extern H1_SEG *g_h1_code_seg;           

void __fastcall h1_emit_seg_decl(H1_SEG *s, int flag);              
H1_SEG *__fastcall h1_emit_seg_name(H1_SEG *s);                     

void __fastcall H1_EmitAsmProlog(const char *title);

void __fastcall H1_EmitAsmEnd(void);

typedef struct H1_R462D_HDR {
    H1_LINK *head0;             
    H1_LINK *head4;             
    H1_LINK *head8;             
    unsigned short tag0c;       
} H1_R462D_HDR;

#define H1_FLD_U32(p, off) (*(unsigned int *)((unsigned char *)(p) + (off)))
extern "C" char g_107a6d32[];
extern "C" char g_107a9600[];

typedef struct H1_R462D_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x23];    
    void *key28;                
    
    
    
} H1_R462D_SYM;

typedef struct H1_B903_WRAP {
    struct H1_B903_WRAP *next;
    void *item;
} H1_B903_WRAP;

typedef struct H1_F12F_LINK {
    struct H1_F12F_LINK *next;  
    struct H1_F12F_LINK *n04;   
    struct H1_F12F_BLK *blk;    
    struct H1_F12F_BLK *sub;    
} H1_F12F_LINK;

typedef struct H1_F12F_BLK {
    unsigned char p00[0x04];    
    struct H1_F12F_BLK *next;   
    H1_F12F_LINK *list08;       
    H1_F12F_LINK *list0c;       
    unsigned char p10[0x30];    
    void *bv40;                 
    void *bv44;                 
    void *bv48;                 
} H1_F12F_BLK;

typedef struct H1_F12F_CTX {
    unsigned char p00[0x1c];    
    void *target;               
    unsigned char p20[0x08];    
    H1_F12F_BLK *end;           
    unsigned char p2c[0x04];    
    H1_F12F_BLK *cur;           
} H1_F12F_CTX;

extern int g_h1_coff_flag;              
extern unsigned int g_h1_b9_start;      
extern unsigned int g_h1_b9_cnt;        
extern unsigned int g_h1_b9_cur;        
extern unsigned int g_h1_b9_base;       
extern unsigned int g_h1_b9_next;       
extern void *g_h1_b9_pool;              
extern void **g_h1_b9_lists;            
extern void **g_h1_b9_bvs;              

unsigned int __fastcall h1_coff_get_u32(void);                      
unsigned short __fastcall h1_coff_get_u16(void);                    
unsigned int __fastcall h1_get_word_ent(unsigned int idx);          
void __fastcall h1_load_462d_cb(unsigned short *arr, int n, void *key); 
int __fastcall h1_b9_match(void *item, unsigned int idx);           
int __fastcall h1_f12f_test(void *bv, void *tgt);                   
void __fastcall h1_f12f_add(void *bv, void *tgt);                   
int __fastcall h1_f12f_scan(H1_F12F_BLK *blk, H1_F12F_CTX *ctx);    
void __fastcall h1_f12f_mark(H1_F12F_BLK *blk, H1_F12F_CTX *ctx);   

void __fastcall H1_LoadCoffSymLinks(void);

unsigned int __fastcall H1_FindOrAllocBucket(void *item);

void __fastcall H1_PropagateRange(H1_F12F_CTX *ctx);

const char *__fastcall H1_GetSizeName(int sz);

const char *__fastcall H1_GetAlignName(int align);

typedef struct H1_SEG_DECL {
    unsigned char p00[0x18];    
    const char *name;           
    unsigned char p1c[0x1a];    
    
    
    
    unsigned char p36[0x0d];    
    char kind43;                
    unsigned char p44[0x06];    
    
    unsigned char p4a[0x08];    
    unsigned char comdat52;     
} H1_SEG_DECL;

extern unsigned int g_h1_seg_ln32;      
int __fastcall h1_emit_file_comment(void); 

H1_SEG_DECL *__fastcall H1_EmitSegDecl(H1_SEG_DECL *s, int with_attrs);

short __fastcall h1_io_read_short(void);                           

short __fastcall H1_IoReadBytes(char *dst, int maxlen);

typedef struct H1_DF2_NODE {
    struct H1_DF2_NODE *next;   
    unsigned int op;            
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short ty;          
    struct H1_DF2_NODE *par;    
    unsigned short p10;         
    unsigned short id12;        
    struct H1_DF2_BLK *blk14;   
    struct H1_DF2_NODE *l18;    
    struct H1_DF2_NODE *r1c;    
} H1_DF2_NODE;

typedef struct H1_DF2_LINK {
    struct H1_DF2_LINK *next;   
    struct H1_DF2_LINK *n04;    
    struct H1_DF2_BLK *blk08;   
    struct H1_DF2_BLK *blk0c;   
} H1_DF2_LINK;

typedef struct H1_DF2_SYM {
    unsigned char p00[0x14];    
    struct H1_DF2_NODE *n14;    
    unsigned char p18[0x1a];    
    struct H1_DF2_NODE *n32;    
    unsigned char p36[0x08];    
    unsigned char f3e;          
} H1_DF2_SYM;

typedef struct H1_DF2_BLK {
    struct H1_DF2_BLK *next;    
    struct H1_DF2_BLK *tail04;  
    H1_DF2_LINK *pred08;        
    H1_DF2_LINK *succ0c;        
    unsigned char p10[0x08];    
    unsigned int flags18;       
    H1_DF2_NODE *head1c;        
    H1_DF2_NODE *end20;         
    unsigned char p24[0x08];    
    void *bv2c;                 
    void *bv30;                 
    void *bv34;                 
    void *bv38;                 
    void *bv3c;                 
    void *bv40;                 
    void *bv44;                 
} H1_DF2_BLK;

typedef struct H1_DF2_OWNER {
    unsigned char p00[0x08];    
    H1_DF2_BLK **hp;            
} H1_DF2_OWNER;

void *__fastcall h1_df2_alloc_bv(int kind, unsigned int n);         
void __fastcall h1_df2_bv_or(void *dst, const void *src);           
int __fastcall h1_df2_bv_eq(const void *a, const void *b);          
void __fastcall h1_df2_bv_fill(void *bv, unsigned int n);           
void *__fastcall h1_df2_bv_clone(void *bv);                         
void __fastcall h1_df2_bv_transfer(void *out, void *kill, void *in, void *gen2, int *changed); 

void **__fastcall H1_ComputeDomBvs(H1_DF2_OWNER *owner, unsigned int n_ids, unsigned int n_bits);

void __fastcall H1_ComputeKillGen(H1_DF2_OWNER *owner, unsigned int n_bits);

extern void **g_h1_pi_arr2;             
extern char g_1079d714;               
__declspec(dllimport) int __cdecl h1_pi_get_w(void *p, int a, unsigned short *out); 
const char *__fastcall h1_fmt_name_12de(void *p);                   

typedef struct H1_SYM_MINI {
    void *f00;                  
    unsigned char p04[0x04];    
    struct H1_SYM_MINI *f08;    
    unsigned char p0c[0x18];    
    int f24;                    
} H1_SYM_MINI;

typedef struct H1_B4A_OBJ {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x2c];    
    unsigned char f31;          
    
    
} H1_B4A_OBJ;

typedef struct H1_Z_OBJ {
    unsigned char p00[0x0a];    
    short len0a;                
    union {
        short w0c;
        struct {
            int d0c;
            int d10;
        } p;
        signed char b0c[1];
    } u;
} H1_Z_OBJ;

void __fastcall h1_emit_name_opt_ext(void *p);                      

unsigned short __fastcall H1_PiReadWord(int arg, int idx);

int __fastcall H1_EmitSepOrCol(int flag)
{
    if (flag) {
        fn_1078ca09(0x38);
        g_107ae02c += fn_10796518(g_107a9600, g_1079d714);
    } else {
        g_107ae02c += fn_10796518(g_107a6d32);
    }
    return 0;
}

void __fastcall H1_EmitNameOpt(void *p);

void __fastcall H1_EmitSymOff(H1_SYM_MINI *s);

int __fastcall H1_CheckB4aFlag(void *key);

void *__fastcall H1_GetB4aVal4f(void *key);

int __fastcall H1_IsNotB4aKind4Flag80(void *key);

int __fastcall H1_IsZeroW0c(H1_Z_OBJ *o);

int __fastcall H1_IsZeroQ0c(H1_Z_OBJ *o);

int __fastcall H1_IsZeroBytes0c(H1_Z_OBJ *o);

typedef struct H1_HNODE {
    struct H1_HNODE *next;      
    unsigned int key;           
    unsigned int idx;           
} H1_HNODE;

typedef struct H1_HINFO_SUB {
    unsigned char p00[0x0c];    
    short flag0c;               
} H1_HINFO_SUB;

typedef struct H1_HINFO {
    unsigned char p00[0x08];    
    H1_HINFO_SUB *sub08;        
} H1_HINFO;

typedef struct H1_BV_RAW {
    unsigned int *words;        
    unsigned int p04;           
    unsigned int nbits;         
} H1_BV_RAW;

typedef struct H1_B6_SUB {
    unsigned char p00[0x05];    
    unsigned char f05;          
    unsigned char f06;          
    unsigned char p07[0x05];    
    struct H1_B6_SUB *par;      
} H1_B6_SUB;

typedef struct H1_B6_OBJ {
    unsigned char p00[0x08];    
    H1_B6_SUB *sub08;           
} H1_B6_OBJ;

typedef struct H1_B6_NODE {
    struct H1_B6_NODE *next;    
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x0a];    
    H1_B6_OBJ *obj14;           
    struct H1_B6_NODE *l18;     
    struct H1_B6_NODE *r1c;     
    H1_B6_OBJ *obj20;           
} H1_B6_NODE;

typedef struct H1_B8_SYM {
    unsigned char p00[0x08];    
    H1_B6_SUB *sub08;           
} H1_B8_SYM;

typedef struct H1_B8_LINK {
    struct H1_B8_LINK *next;    
    H1_B8_SYM *sym;             
} H1_B8_LINK;

typedef struct H1_B8_NODE {
    struct H1_B8_NODE *next;    
    unsigned int op;            
    unsigned char kind;         
    unsigned char p09[0x0b];    
    H1_B8_LINK *list14;         
} H1_B8_NODE;

typedef struct H1_B8_BLK {
    unsigned char p00[0x1c];    
    H1_B8_NODE *head;           
} H1_B8_BLK;

typedef struct H1_B8_OWNER {
    unsigned char p00[0x08];    
    H1_B8_BLK **hp;             
} H1_B8_OWNER;

typedef struct H1_B8_GLOBAL {
    unsigned char p00[0x30];    
    H1_LINK *head30;            
} H1_B8_GLOBAL;

extern H1_HNODE *g_h1_htab[];           
extern H1_HINFO **g_h1_hinfos;          
extern void **g_h1_argv_cur;            
extern void *g_h1_argv_buf[];           
extern H1_B8_GLOBAL *g_h1_b8_cur;       
extern int g_h1_stk_top;                
extern int g_h1_stk_arr[];              

void __fastcall h1_unlink_free(H1_B8_NODE *n);                      
void __fastcall h1_cb_2c0b(void);                                   
void *__fastcall h1_make_329_cb(int op, unsigned short ty, void (__fastcall *cb)(void), void *arg); 

int __fastcall H1_PiLoadIfAny(void);

void __fastcall H1_HashRemoveKey(unsigned int key);

unsigned int __fastcall H1_ReadPackedU16(unsigned short **pp);

char *__fastcall H1_UnescapeNewlines(char *s);

void __fastcall H1_CopyArgvBuf(void);

unsigned int __fastcall H1_HashLookupFlag(unsigned int key, short want_nz);

void __fastcall H1_BvTransferRaw(H1_BV_RAW *out, H1_BV_RAW *gen, H1_BV_RAW *in, H1_BV_RAW *kill, int *changed);

void __fastcall H1_MarkB6Nodes(H1_B6_NODE *head);

void __fastcall H1_StripB8Nodes(H1_B8_OWNER *owner);

void *__fastcall h1_make_329_1(int op, unsigned short ty, void *arg); 
void *__fastcall h1_make_329_2(int op, unsigned short ty, void *arg, void (__fastcall *cb)(void)); 

void __fastcall H1_BuildOp5fSwap(void *arg, unsigned short ty);

typedef struct H1_A40_SYM {
    unsigned char p00[0x14];    
    struct H1_A40_SYM *sym14;   
    unsigned char p18[0x18];    
    unsigned char tag30;        
} H1_A40_SYM;

typedef struct H1_A40_NODE {
    struct H1_A40_NODE *next;   
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char p09[0x0f];    
    H1_A40_SYM *sym18;          
} H1_A40_NODE;

H1_A40_NODE *__fastcall H1_FindMatchA40(H1_A40_NODE *cur, H1_A40_NODE **pstate);

typedef struct H1_DF5A_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x23];    
    struct H1_DF5A_NODE *n28;   
} H1_DF5A_SYM;

typedef struct H1_DF5A_NODE {
    struct H1_DF5A_NODE *next;  
    unsigned int op;            
    unsigned char kind;         
    unsigned char p09[0x0b];    
    H1_DF5A_SYM *sym14;         
    struct H1_DF5A_NODE *l18;   
    struct H1_DF5A_NODE *r1c;   
} H1_DF5A_NODE;

int __fastcall H1_IsConstNeqNode(H1_DF5A_NODE *n);

typedef struct H1_E71E_NODE {
    struct H1_E71E_NODE *next;  
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char p09[0x07];    
    unsigned char flags10;      
    unsigned char p11[0x03];    
    void *val14;                
    struct H1_E71E_NODE *l18;   
} H1_E71E_NODE;

H1_E71E_NODE *__fastcall h1_clone_node_1ef1(H1_E71E_NODE *n);       

void __fastcall H1_InsertOrReplaceE71e(H1_E71E_NODE *par, H1_E71E_NODE *item);

typedef struct H1_6549_SYM {
    unsigned char p00[0x14];    
    void *back14;               
} H1_6549_SYM;

typedef struct H1_6549_NODE {
    struct H1_6549_NODE *next;  
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char p09[0x0b];    
    H1_6549_SYM *sym14;         
    struct H1_6549_NODE *l18;   
} H1_6549_NODE;

void __fastcall h1_6549_cb(H1_6549_NODE *n);                        
void *__fastcall h1_make_const(unsigned short ty, int lo, int hi);  
void __fastcall h1_replace_op(H1_6549_NODE *par, H1_6549_NODE *old, void *nw); 

void __fastcall H1_FoldZeroNode6549(H1_6549_NODE *par);

void __fastcall H1_PiReadSignedByte(int *out_val, int *out_sign);

void __fastcall H1_PiWriteByte(unsigned char b);

typedef struct H1_423A_NODE {
    unsigned char p00[0x08];    
    struct H1_423A_NODE *next;  
    unsigned char p0c[0x04];    
    void *sym10;                
} H1_423A_NODE;

extern H1_423A_NODE *g_h1_423a_head;    
extern H1_423A_NODE *g_h1_423a_tail;    
int __fastcall h1_423a_keep(void *sym);                             
void __fastcall h1_423a_prepend(H1_423A_NODE *n);                   

void __fastcall H1_FilterList423a(void);

typedef struct H1_48EF_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x17];    
    void *f1c;                  
    void *f20;                  
    unsigned char p24[0x04];    
    void *f28;                  
    unsigned char p2c[0x05];    
    unsigned char f31;          
    
    
    
} H1_48EF_SYM;

extern H1_48EF_SYM *g_h1_48ef_cur;      
void *__fastcall h1_48ef_build(void *f28);                          
void __fastcall h1_48ef_mark(H1_48EF_SYM *s);                       
H1_LINK *__fastcall h1_48ef_collect(void);                          
void __fastcall h1_48ef_visit(void *val);                           
void __fastcall h1_48ef_flush(void);                                
void __fastcall h1_48ef_free_list(H1_LINK *lk);                     

void __fastcall H1_FinalizeDfSym(void);

typedef struct H1_3D28_SYM {
    unsigned char p00[0x04];    
    unsigned char tag04;        
    unsigned char p05[0x13];    
    const char *name18;         
} H1_3D28_SYM;

extern H1_3D28_SYM *g_h1_3d28_tab[128]; 
void __fastcall h1_pi_write_byte_ext(unsigned char b);              

void __fastcall H1_PiDumpSymtab(void);

typedef struct H1_E199_SYM {
    unsigned char p00[0x14];    
    struct H1_E199_NODE *owner14; 
} H1_E199_SYM;

typedef struct H1_E199_NODE {
    struct H1_E199_NODE *next;  
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x06];    
    unsigned char flags10;      
    unsigned char p11[0x03];    
    H1_E199_SYM *sym14;         
    struct H1_E199_NODE *l18;   
    struct H1_E199_NODE *r1c;   
} H1_E199_NODE;

extern void *g_h1_e199_list;            
int __fastcall h1_e199_rm(H1_E199_SYM *s);                          
int __fastcall h1_e199_add(H1_E199_SYM *s);                         

int __fastcall H1_DbCheckBlock(H1_E199_NODE *cur, H1_E199_NODE **endp);

typedef struct H1_DC84_ITEM {
    unsigned int tag;           
    struct H1_DC84_ITEM *next;  
    unsigned char p08[0x04];    
    int off0c;                  
} H1_DC84_ITEM;

typedef struct H1_DC84_NODE {
    unsigned char p00[0x04];    
    H1_DC84_ITEM *items04;      
    unsigned char p08[0x04];    
    int flag0c;                 
    void *sym10;                
} H1_DC84_NODE;

typedef struct H1_DC84_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x07];    
    int off0c;                  
    unsigned char p10[0x08];    
    const char *name18;         
    unsigned char p1c[0x08];    
    void *base24;               
    
    
} H1_DC84_SYM;

H1_DC84_SYM *__fastcall h1_dc84_get_alias(H1_DC84_SYM *s);          
void __fastcall h1_dc84_emit_hdr(H1_DC84_SYM *s, int flag, H1_DC84_SYM *base); 
int __fastcall h1_dc84_emit_item(H1_DC84_ITEM *it);                 
int __fastcall h1_dc84_emit_comment(H1_DC84_SYM *s, int flag);      

void __fastcall H1_EmitDataInit(H1_DC84_NODE *n);

typedef struct H1_50FC_SUB {
    unsigned char p00[0x34];    
    unsigned int id34;          
} H1_50FC_SUB;

typedef struct H1_50FC_SYM {
    unsigned char p00[0x04];    
    unsigned char kind;         
    unsigned char p05[0x03];    
    H1_50FC_SUB *sub08;         
    unsigned char p0c[0x14];    
    int off20;                  
    int sz24;                   
    unsigned char p28[0x08];    
    struct H1_50FC_LINK *lk30;  
    unsigned int id34;          
} H1_50FC_SYM;

typedef struct H1_50FC_LINK {
    struct H1_50FC_LINK *next;  
    H1_50FC_SYM *sym;           
} H1_50FC_LINK;

typedef struct H1_50FC_NODE {
    struct H1_50FC_NODE *next;  
    unsigned char p04[0x04];    
    unsigned char kind;         
    unsigned char flags09;      
    unsigned char p0a[0x02];    
    struct H1_50FC_NODE *par;   
    unsigned char p10[0x04];    
    H1_50FC_SYM *sym14;         
    struct H1_50FC_NODE *l18;   
    struct H1_50FC_NODE *r1c;   
} H1_50FC_NODE;

typedef struct H1_50FC_BLK {
    struct H1_50FC_BLK *next;   
    unsigned char p04[0x14];    
    unsigned int flags18;       
    H1_50FC_NODE *head1c;       
    H1_50FC_NODE *end20;        
    unsigned char p24[0x0c];    
    void *bv30;                 
    void *bv34;                 
    unsigned char p38[0x08];    
    void *bv40;                 
    void *bv44;                 
} H1_50FC_BLK;

typedef struct H1_50FC_OWNER {
    unsigned char p00[0x08];    
    H1_50FC_BLK **hp;           
} H1_50FC_OWNER;

void *__fastcall h1_50fc_alloc_bv(int pool, unsigned int nbits);    
void __fastcall h1_50fc_bv_clr(void *bv, unsigned int id);          
void __fastcall h1_50fc_bv_set(void *bv, unsigned int id);          
H1_50FC_LINK *__fastcall h1_50fc_get_links(void *p);                
void *__fastcall h1_50fc_bv_clone(void *bv);                        

void __fastcall H1_BuildDefUseBvs(H1_50FC_OWNER *owner, unsigned int nbits);

typedef struct H1_LIST_ITEM {
    unsigned int tag;           
    struct H1_LIST_ITEM *next;  
    unsigned short kind08;      
    unsigned short sz0a;        
    union {
        unsigned char b;
        unsigned short w;
        unsigned int d;
        struct {
            unsigned int lo;
            unsigned int hi;
        } q;
        void *p;
    } u0c;                      
    unsigned char p14[0x04];    
    int count18;                
} H1_LIST_ITEM;

typedef struct H1_LIST_ITEM2 {
    unsigned int tag;           
    struct H1_LIST_ITEM2 *next; 
    union {
        void *sym;
        signed char b;
        int d;
    } u08;                      
    int off0c;                  
    signed char b10;            
} H1_LIST_ITEM2;

extern int g_h1_flat_flag;              
extern H1_DC84_SYM *g_h1_list_cur_seg;  
void __fastcall h1_emit_float_ext(unsigned int ty, const void *val, int count); 
void __fastcall h1_emit_const_ext(H1_LIST_ITEM *it);                
void __fastcall h1_emit_str_d4f4(void *p, int sz);                  
int __fastcall h1_get_align_val(int align);                         

__declspec(noreturn) void __fastcall h1_list_fatal(const char *file, int line); 

void __fastcall H1_EmitConstItem(H1_LIST_ITEM *it);

int __fastcall H1_EmitDataItem(H1_LIST_ITEM *it);

extern unsigned int g_h1_src_saved_line;    
extern int g_h1_src_saved_pos;              
extern unsigned int g_h1_src_cur_line;      
extern void *g_h1_src_fp;                   

__declspec(dllimport) int __cdecl h1_fseek(void *fp, int off, int origin);      
__declspec(dllimport) char *__cdecl h1_fgets(char *buf, int n, void *fp);       
__declspec(dllimport) char *__cdecl h1_strchr(const char *s, int ch);           
__declspec(dllimport) int __cdecl h1_ftell(void *fp);                           
unsigned int __cdecl strlen(const char *s);

int __fastcall H1_ReadSrcLine(char *buf, unsigned int target_line);
