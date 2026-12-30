// 0x1078d126 MATCH flags=/O2 /Oy /G5 /Gy size=212
#define HP3_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP3_FLD_S32(p, off)    (*(int *)((char *)(p) + (off)))
#define HP3_FLD_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define HP3_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define HP3_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))
extern "C" char g_107a6d70[];
extern "C" char g_107a6d56[];
extern "C" char g_107a9684[];
extern "C" char g_107a9674[];

typedef struct HP3_LINK {
    struct HP3_LINK *next;      
    void *val;                  
} HP3_LINK;

typedef struct HP3_HASH_NODE {
    struct HP3_HASH_NODE *next; 
    unsigned int key;           
    unsigned int val;           
} HP3_HASH_NODE;

typedef struct HP3_MOD_PAIR {
    unsigned int lo;            
    unsigned int hi;            
} HP3_MOD_PAIR;

typedef struct HP3_LINE_NODE {
    unsigned int line;          
    struct HP3_LINE_NODE *next; 
} HP3_LINE_NODE;

typedef struct HP3_BLK_INFO {
    HP3_LINK *list00;           
    HP3_LINK *list04;           
    HP3_LINK *list08;           
    unsigned short word0c;      
} HP3_BLK_INFO;

typedef struct HP3_BLK {
    unsigned char pad00[0x28];  
    unsigned int val28;         
    
    
    
} HP3_BLK;

typedef struct HP3_COFF_CTX {
    unsigned char pad00[0x1c];  
    unsigned int hash;          
} HP3_COFF_CTX;

typedef struct HP3_SYMPTR {
    unsigned char pad00[0x04];  
    unsigned char kind;         
    unsigned char flags05;      
    unsigned char flags06;      
    unsigned char pad07;        
    struct HP3_SYMPTR *owner;   
    struct HP3_SYMPTR *chain;   
    unsigned int flags10;       
    unsigned int flags14;       
    const char *name;           
    unsigned char pad1c[0x04];  
    int val20;                  
    int val24;                  
    unsigned int id28;          
    unsigned int pad2c;         
    unsigned short word30;      
    unsigned short pad32;       
    unsigned int num34;         
} HP3_SYMPTR;

typedef struct HP3_REMAP_REC {
    HP3_LINK *head;             
    unsigned int pad04;         
    unsigned int pad08;         
    unsigned int count;         
} HP3_REMAP_REC;

typedef struct HP3_REMAP_PAIR {
    unsigned int old_id;        
    unsigned int new_id;        
} HP3_REMAP_PAIR;

typedef struct HP3_REMAP_WRAP {
    unsigned int pad00[2];      
    HP3_SYMPTR *sym;            
} HP3_REMAP_WRAP;

typedef struct HP3_OPND {
    struct HP3_OPND *next;      
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    struct HP3_OPND *prev;      
    unsigned char flag10;       
    unsigned char pad11;        
    unsigned short ord12;       
    void *sym;                  
    struct HP3_OPND *child18;   
    struct HP3_OPND *child1c;   
    struct HP3_OPND *ptr20;     
} HP3_OPND;

typedef struct HP3_OPND_U32 {
    struct HP3_OPND_U32 *next;  
    unsigned int opcode;        
    unsigned int kind;          
} HP3_OPND_U32;

typedef struct HP3_DF_BLK {
    struct HP3_DF_BLK *link00;  
    struct HP3_DF_BLK *next;    
    struct HP3_DF_EDGE *preds;  
    struct HP3_DF_EDGE *succs;  
    unsigned char pad10[0x0c];  
    HP3_OPND *begin;            
    HP3_OPND *end;              
    unsigned char pad24[0x0c];  
    void *bv30;                 
    void *bv34;                 
    void *bv38;                 
    unsigned int pad3c;         
    void *bv40;                 
    void *bv44;                 
    void *bv48;                 
} HP3_DF_BLK;

typedef struct HP3_DF_EDGE {
    struct HP3_DF_EDGE *next;   
    struct HP3_DF_EDGE *next04; 
    HP3_DF_BLK *blk08;          
    HP3_DF_BLK *blk0c;          
} HP3_DF_EDGE;

typedef struct HP3_DF_OWNER {
    HP3_DF_BLK *head;           
    HP3_DF_BLK *entry;          
} HP3_DF_OWNER;

typedef struct HP3_DF_OBJ {
    unsigned char pad00[0x08];  
    HP3_DF_OWNER *own;          
    unsigned char pad0c[0x18];  
    unsigned int base_line;     
} HP3_DF_OBJ;

typedef struct HP3_SEG {
    unsigned char pad00[0x40];  
} HP3_SEG;

typedef struct HP3_SEG_HDR {
    unsigned int pad00[6];      
    const char *name;           
} HP3_SEG_HDR;

typedef struct HP3_REC_WRAP {
    HP3_SEG_HDR *hdr;           
} HP3_REC_WRAP;

typedef struct HP3_REG_ENTRY {
    struct HP3_REG_ENTRY *next; 
    unsigned int pad04;         
    void *bv08;                 
    unsigned int pad0c;         
    unsigned int id10;          
    unsigned int val14;         
} HP3_REG_ENTRY;

typedef struct HP3_CHAIN_NODE {
    unsigned char pad00[0x14];  
    HP3_SYMPTR *sym;            
    unsigned char pad18[0x08];  
    struct HP3_CHAIN_NODE *f20; 
    struct HP3_CHAIN_NODE *prev;
} HP3_CHAIN_NODE;

typedef struct HP3_CLONE_HDR {
    unsigned int pad00[8];      
    HP3_LINK *sub;              
} HP3_CLONE_HDR;

typedef struct HP3_NODE_WRAP {
    HP3_SYMPTR *sym;            
    unsigned char pad04[0x08];  
    struct HP3_NODE_WRAP *own;  
} HP3_NODE_WRAP;

typedef struct HP3_IOB {
    unsigned char data[0x20];
} HP3_IOB;

void *__cdecl memcpy(void *dst, const void *src, unsigned int n);

__declspec(dllimport) void *__cdecl hp3_malloc(unsigned int sz);
__declspec(dllimport) void __cdecl hp3_free(void *p);
__declspec(dllimport) int __cdecl hp3_vfprintf(void *fp, const char *fmt, char *ap);
__declspec(dllimport) unsigned int __cdecl hp3_hash_buf(const void *buf, unsigned int len, unsigned int seed);
__declspec(dllimport) void __cdecl hp3_fclose(void *fp);
__declspec(dllimport) void *__cdecl hp3_fopen(const char *path, const char *mode);
__declspec(dllimport) int __cdecl hp3_fexists(void **out, unsigned int sz, const char *path);
__declspec(dllimport) void __cdecl hp3_stream_close(void *s);
__declspec(dllimport) int __cdecl hp3_msf_close(void *s);
__declspec(dllimport) void __cdecl hp3_msf_close_all(void *s);
__declspec(dllimport) int __cdecl hp3_msf_open_stream(void *msf, const char *name, void **out);
__declspec(dllimport) int __cdecl hp3_msf_get_size(void *s);
__declspec(dllimport) int __cdecl hp3_msf_read(void *s, int off, void *buf, int *plen);
__declspec(dllimport) int __cdecl hp3_msf_read_at(void *s, int off, unsigned short *out);
__declspec(dllimport) void __cdecl hp3_msf_release(void *s);
__declspec(dllimport) int __cdecl hp3_pi_write(void *s, void *buf, int len);
__declspec(dllimport) int __cdecl hp3_pi_append(void *s, void *buf, int len);
__declspec(dllimport) int __cdecl hp3_pdb_open(const char *name, void *ctx, void **out);
__declspec(dllimport) void __cdecl hp3_pdb_close(void *s);
__declspec(dllimport) void *__stdcall hp3_create_event(void *sa, int manual, int init, const char *name);
__declspec(dllimport) unsigned int __stdcall hp3_wait_single(void *h, unsigned int ms);
__declspec(dllimport) void __stdcall hp3_exit_proc(unsigned int code);
__declspec(dllimport) int __stdcall hp3_close_handle(void *h);
__declspec(dllimport) HP3_IOB hp3_iob[];

extern HP3_LINK *g_hp3_mod_list;
extern int g_hp3_mod_count;
extern void **g_hp3_mod_arr;
extern void *g_hp3_msf_db;
extern void *g_hp3_msf_cur;
extern void *g_hp3_msf_write;
extern const char *g_hp3_mod_path;
extern int g_hp3_pi_flag;
extern HP3_MOD_PAIR g_hp3_pair_src;
extern HP3_MOD_PAIR g_hp3_pair_copy;

extern HP3_BLK *g_hp3_blk_list;
extern HP3_BLK *g_hp3_blk_list2;
extern HP3_LINE_NODE *g_hp3_line_head;
extern HP3_LINE_NODE *g_hp3_line_cur;
extern void *g_hp3_asm_file;
extern int g_107ae02c;
extern char g_107ae028[];
extern void *g_1079d728;
extern HP3_COFF_CTX *g_hp3_coff_ctx;
extern HP3_OPND *g_hp3_eh_base;
extern int g_hp3_eh_disp;
extern void *g_hp3_pdb_ctx;
extern const char *g_hp3_enc_base;
extern void *(__fastcall *g_hp3_alloc_pool)(unsigned int size);
extern void *g_hp3_term_thread;
extern int g_hp3_term_state;
extern int g_hp3_term_flag;
extern void *g_hp3_cur_sym;
extern HP3_HASH_NODE *g_hp3_htab[64];
extern HP3_REMAP_WRAP **g_hp3_remap_syms;
extern HP3_REMAP_REC *g_hp3_remap_rec;
extern HP3_REMAP_PAIR *g_hp3_remap_tbl;
extern int g_hp3_remap_mode;
extern unsigned char g_hp3_sym_tbl[];
extern HP3_SYMPTR *g_hp3_mark_head;
extern unsigned int g_hp3_mark_val;
extern int g_hp3_mark_flag;
extern int g_hp3_cur_file;
extern int g_hp3_prev_file;
extern int g_hp3_cur_line;
extern HP3_LINK *g_hp3_sym_reset_list;
extern char g_hp3_col_char;
extern int g_hp3_df_flag;
extern int g_hp3_emit_file_cb;
extern unsigned char *g_hp3_coff_buf;
extern void *g_hp3_pi_stream;
extern unsigned int g_hp3_reg_next_id;
extern HP3_REG_ENTRY *g_hp3_reg_list;
extern void *g_hp3_walk_ctx;
extern void *g_hp3_walk_sym;
extern HP3_SYMPTR *g_hp3_dflt_sym;

void *__fastcall hp3_alloc(unsigned int pool, unsigned int size);
__declspec(noreturn) void __fastcall hp3_assert_fail(const char *file, unsigned int line);
void __fastcall hp3_assert_ret(const char *file, unsigned int line);
__declspec(noreturn) void __cdecl hp3_fatal_err(unsigned int code, const char *arg);
void __fastcall hp3_cb_type1(void);
void __fastcall hp3_cb_type2(void);
HP3_OPND *__fastcall hp3_new_opnd2(unsigned int opc, unsigned int t, HP3_OPND *a);
HP3_OPND *__fastcall hp3_new_opnd2_cb(unsigned int opc, unsigned int t, HP3_OPND *a, void *cb, int line);
HP3_OPND *__fastcall hp3_new_opnd_sym(unsigned int opc, unsigned int t, void *cb, HP3_OPND *op);
HP3_OPND *__fastcall hp3_new_opnd_sym3(unsigned int opc, unsigned int t, HP3_OPND *s, void *cb, HP3_OPND *op);
HP3_OPND *__fastcall hp3_new_opnd_eh(HP3_OPND *base, unsigned int t, int a, int b, HP3_OPND *c);
HP3_OPND *__fastcall hp3_new_opnd_const(unsigned int opc, __int64 val);
HP3_OPND *__fastcall hp3_new_opnd_flag(unsigned int opc, unsigned char f, HP3_OPND *a, int z1, int z2, void *cb, HP3_OPND *b);
void __fastcall hp3_new_opnd_store(unsigned int opc, unsigned int t, int a, HP3_OPND *b, int c, int d, int e, unsigned int f, void *cb, int line);
HP3_OPND *__fastcall hp3_find_sym(const char *name);
HP3_OPND *__fastcall hp3_make_sym_node(void *s);
const char *__fastcall fn_1074160b(HP3_SYMPTR *s);
const char *__fastcall hp3_get_sym_str(const void *s, int f);
void *__fastcall fn_1078dafb(void *s, int a);
void __fastcall hp3_emit_stack_pre(HP3_REC_WRAP *w);
void __fastcall hp3_reset_stack_layout(void);
void __fastcall hp3_mark_stack_syms(void *s);
void __fastcall hp3_place_pending_syms(HP3_REC_WRAP *w);
void __fastcall hp3_set_sym_offset(HP3_REC_WRAP *w, int off);
void __fastcall hp3_apply_stack_layout(void *s, HP3_REC_WRAP *w);
char *__fastcall hp3_append_enc(const char *s);
char *__fastcall hp3_fmt_err(unsigned int code, const char *fmt, const char *arg);
char *__fastcall hp3_get_pair(unsigned int id);
void __fastcall hp3_bv_zero(void *bv);
void *__fastcall hp3_bv_alloc(unsigned int kind);
void __fastcall hp3_bv_or(void *dst, void *src);
int __fastcall hp3_bv_subset(void *a, void *b);
void __fastcall hp3_bv_copy(void *dst, void *src);
void __fastcall hp3_bv_set(void *bv, unsigned int idx);
int __fastcall hp3_bv_is_zero(void *bv);
void __fastcall hp3_bv_merge_succ(void *b40, void *b30, void *bv, void *b34, int *changed);
void __fastcall hp3_bv_init_blk(void *b30, void *b38, void *arg);
int __fastcall hp3_read_src_line(char *buf, unsigned int line);
void __stdcall hp3_term_print(const char *msg);
void __fastcall hp3_emit_id(unsigned int id);
void __fastcall hp3_emit_u16(unsigned short v);
unsigned int __fastcall hp3_pop_sym(void *tbl, unsigned int prev);
HP3_SYMPTR *__fastcall hp3_find_sym_by_id(void *tbl, unsigned int id);
int __fastcall hp3_next_sym_id(void);
void __fastcall hp3_insert_line_node(unsigned int line);
unsigned int __fastcall hp3_resolve_line(unsigned int line);
unsigned int __fastcall hp3_resolve_line_f(unsigned int line, int *out_file);
void __fastcall hp3_on_file_change(void);
void __fastcall hp3_on_file_chg_f(int file);
void __fastcall hp3_unlink_opnd(HP3_OPND *op);
void *__fastcall hp3_clone_sub(void *p);
void *__fastcall hp3_reg_lookup(void *arg);
void __fastcall hp3_reg_add1(void *ctx, void *v);
void __fastcall hp3_reg_add2(void *ctx, void *v);
void __fastcall hp3_reg_scan(HP3_OPND *op, HP3_OPND *end, int a, int b, HP3_REG_ENTRY *e);
HP3_REMAP_WRAP *__fastcall hp3_get_reg_result(void);
void __fastcall hp3_reg_merge(void *a, void *b, int f);
void *__fastcall hp3_bv_or_ret(void *a, void *b, int f);
void __fastcall fn_1078ca09(int col);
int __fastcall hp3_emit_col_char(int flag);
void __fastcall hp3_asm_tab_col(int col);

int __fastcall Hp3PushModHandle(void *handle);

int __cdecl fn_10796518(const char *fmt, ...);

void __fastcall Hp3CoffWrite(const void *buf, unsigned int sz);

void __fastcall Hp3BuildConstRef(int val, int line, int unused);

HP3_OPND *__fastcall Hp3BuildCxxFrameHandler(HP3_OPND *op);

void __fastcall Hp3LayoutStackFrame(HP3_REC_WRAP *w);

void __fastcall Hp3CloseModuleStreams(void);

HP3_OPND *__fastcall Hp3EmitEhNode(HP3_OPND *op);

void *__fastcall Hp3OpenEncFile(void);

void __fastcall Hp3HashEmitBuf(char *dst, const char *src, unsigned int len);

void *__fastcall Hp3ReadStreamBlock(const char *name, unsigned int *out_len);

void __fastcall Hp3PropagateBitVec(HP3_DF_OBJ *obj);

void __stdcall Hp3TerminateWorker(void *arg);

void __fastcall Hp3EmitDataSym(HP3_SYMPTR *sym, unsigned int dup_sz, HP3_SEG *seg) {
    void *cur = fn_1078dafb(seg, 0);
    unsigned int off = HP3_FLD_U32(sym, 0x0c);
    g_1079d728 = cur;
    if (off != HP3_FLD_U32(seg, 0x3a)) {
        fn_10796518(g_107a9684, off - HP3_FLD_U32(seg, 0x3a));
        g_107ae02c = 0;
        fn_10796518(g_107ae028);
        HP3_FLD_U32(seg, 0x3a) = off;
    }
    g_107ae02c += fn_10796518(g_107a6d70, fn_1074160b(sym));
    if (dup_sz != 0) {
        fn_1078ca09(8);
        g_107ae02c += fn_10796518(g_107a6d56);
        fn_1078ca09(0x10);
        fn_10796518(g_107a9674, dup_sz);
        g_107ae02c = 0;
        fn_10796518(g_107ae028);
        HP3_FLD_U32(seg, 0x3a) += dup_sz;
    }
}

void __fastcall Hp3EmitSourceLines(unsigned int target);

int __fastcall Hp3CloseModWrite(void);

int __fastcall Hp3ReadModWrite(void *buf, int len);

unsigned short __fastcall Hp3ReadModWord(int off, int idx);

int __fastcall Hp3PiStreamWrite(void *buf, int len);

int __fastcall Hp3PiStreamAppend(void *buf, int len);

void __fastcall Hp3HashInsert(unsigned int key, unsigned int val);

void __fastcall Hp3MarkSymList(void);

void __fastcall Hp3CloneNode(HP3_CLONE_HDR *a, HP3_CLONE_HDR *b);

void __fastcall Hp3EmitSymName(HP3_SYMPTR *s);

int __fastcall Hp3EmitComma(void);

int __fastcall Hp3EmitSymComment(HP3_SYMPTR *s, int flag);

unsigned int __fastcall Hp3NumberOpc18b(HP3_DF_OBJ *obj);

int __fastcall Hp3EmitFileComment(void);

int __fastcall Hp3IsPrintableChar(int c);

unsigned int __fastcall Hp3CoffGetU32(void);

unsigned short __fastcall Hp3CoffGetU16(void);

unsigned char __fastcall Hp3CoffGetU8(void);
