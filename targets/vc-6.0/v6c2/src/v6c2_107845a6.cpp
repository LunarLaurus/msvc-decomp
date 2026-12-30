// 0x107845a6 MATCH flags=/O2 /Oy /G5 /Gy size=70
#define HP5_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP5_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define HP5_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct HP5_LINK {
    struct HP5_LINK *next;      
    void *val;                  
} HP5_LINK;

typedef struct HP5_BLK_INFO {
    HP5_LINK *list00;           
    HP5_LINK *list04;           
    HP5_LINK *list08;           
    unsigned short word0c;      
} HP5_BLK_INFO;

typedef struct HP5_BLK {
    unsigned char pad00[0x28];  
    unsigned int val28;         
} HP5_BLK;

typedef struct HP5_SYMPTR {
    unsigned char pad00[0x04];  
    unsigned char kind;         
    unsigned char flags05;      
    unsigned char pad06[0x02];  
    struct HP5_SYMPTR *owner;   
    struct HP5_SYMPTR *chain;   
    unsigned int flags10;       
    unsigned int flags14;       
    const char *name;           
    unsigned char pad1c[0x0c];  
    unsigned int id28;          
} HP5_SYMPTR;

typedef struct HP5_OPND {
    struct HP5_OPND *next;      
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    struct HP5_OPND *prev;      
    unsigned short line;        
    unsigned char pad12;        
    unsigned char flag13;       
    void *sym;                  
    struct HP5_OPND *child18;   
    struct HP5_OPND *child1c;   
    struct HP5_OPND *ptr20;     
} HP5_OPND;

typedef struct HP5_IOB {
    unsigned char data[0x20];
} HP5_IOB;

typedef struct HP5_CV_REC {
    unsigned short len;         
    unsigned short tag;         
    unsigned int f04;           
    unsigned int f08;           
    unsigned int f0c;           
    unsigned int f10;           
    unsigned short f14;         
    unsigned char f16;          
    unsigned char pad17[0x1d];  
} HP5_CV_REC;

typedef struct HP5_LINE_NODE {
    unsigned int off;           
    struct HP5_LINE_NODE *next; 
} HP5_LINE_NODE;

typedef struct HP5_BLK_NODE {
    unsigned char pad00[0x20];  
    HP5_OPND *list20;           
} HP5_BLK_NODE;

typedef struct HP5_CTX_NODE {
    unsigned char pad00[0x08];  
    HP5_OPND **f08;             
} HP5_CTX_NODE;

typedef struct HP5_DLP_ENTRY {
    unsigned int low : 18;
    unsigned int mid : 12;
    unsigned int high : 2;
} HP5_DLP_ENTRY;

unsigned int __cdecl strlen(const char *s);

__declspec(dllimport) HP5_IOB hp5_iob[];
__declspec(dllimport) unsigned int __cdecl hp5_fwrite(const void *ptr, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) unsigned int __cdecl hp5_fread(void *buf, unsigned int sz, unsigned int cnt, void *fp);
__declspec(dllimport) int __stdcall hp5_load_string_a(void *hinst, unsigned int id, char *buf, int len);

extern HP5_BLK *g_hp5_blk_list;
extern HP5_BLK *g_hp5_blk_list2;
extern unsigned char g_hp5_sym_tbl[];
extern void *g_hp5_hinst;
extern int g_hp5_pop_cnt;
extern void *g_hp5_cv_ctx;
extern void (__fastcall *g_hp5_cv_pre)(void *ctx);
extern void (__fastcall *g_hp5_cv_write)(const void *buf, unsigned int len);
extern void (__fastcall *g_hp5_cv_post)(int code, void *p);
extern unsigned char g_hp5_static_cb[];
extern void *g_hp5_cormeta_ctx;
extern HP5_LINE_NODE *g_hp5_line_head;
extern HP5_LINE_NODE *g_hp5_line_cur;
extern int g_hp5_zero_op_line;
extern int g_hp5_zero_op_enable;

void __fastcall hp5_emit_id(unsigned int id);
void __fastcall hp5_emit_u16(unsigned short v);
HP5_SYMPTR *__fastcall hp5_pop_sym(void *tbl, HP5_SYMPTR *prev);
void __fastcall hp5_pre_free_50ef5(HP5_OPND *op);
void __fastcall hp5_free_node_106e9(HP5_OPND *op);
void __fastcall hp5_pop_free_bd88(void);
void __fastcall hp5_write_bd_606d5(int idx, int tag, int zero, HP5_OPND *op);
void __fastcall hp5_unlink_free_211e(HP5_OPND *op);
void __fastcall hp5_unlink_child18(HP5_OPND *op, HP5_OPND *c);
void __fastcall hp5_insert_child18(HP5_OPND *op, HP5_OPND *old_c, HP5_OPND *new_c);
void __fastcall hp5_unlink_dlist(HP5_OPND *op);
void __fastcall hp5_dlist_insert_before(HP5_OPND *pos, HP5_OPND *n);
HP5_OPND *__fastcall hp5_find_kind1_right(HP5_OPND *target, HP5_OPND *op);
HP5_OPND *__fastcall hp5_make_const_326(unsigned int t, __int64 val);
HP5_OPND *__fastcall hp5_new_opnd_15a(unsigned int opc, unsigned int t, HP5_OPND *a, void *cb, int line);
void __fastcall hp5_new_opnd_store(unsigned int opc, unsigned int t, int z1, HP5_OPND *a, int z2, int z3, int z4, unsigned int tag, void *cb, int line);
HP5_OPND *__fastcall hp5_new_14c(unsigned int opc, unsigned int t, int z1, int a, HP5_OPND *s, int z2, int b);
HP5_OPND *__fastcall hp5_make_op_3ba0(HP5_OPND *s, unsigned int t, int z, int a);
HP5_OPND *__fastcall hp5_make_kind2(unsigned int opc, unsigned int t, HP5_OPND *a);
HP5_OPND *__fastcall hp5_make_kind20(unsigned int opc, unsigned short ty);
void __fastcall hp5_copy_2a48(HP5_OPND *dst, HP5_OPND *src);
void __fastcall hp5_post_hoist_5d0e0(HP5_OPND *op, int z);
HP5_OPND *__fastcall hp5_make_sym_kind3(unsigned int t);
HP5_OPND *__fastcall hp5_make_node_kind1(unsigned int opc, unsigned int t, HP5_OPND *a, void *cb);
HP5_OPND *__fastcall hp5_make_node_kind1_full(unsigned int opc, unsigned int t, HP5_OPND *a, void *cb, void *cb2, void *s);
void __fastcall hp5_bind_3ece(void *s, HP5_OPND *a);
HP5_OPND *__fastcall hp5_make_op329(unsigned int opc, unsigned int t, HP5_OPND *a);
void __fastcall hp5_make_op_2b46(unsigned int opc, unsigned int t, HP5_OPND *a);
void __fastcall hp5_cb_type2(void);
void __fastcall hp5_cb_type3(void);
int __fastcall hp5_unescape_str(char *s);
void *__fastcall hp5_open_md(void *ctx, const char *ext, const char *mode, const char *desc);
void *__fastcall hp5_get_seg_name_0(void);
void *__fastcall hp5_make_seg(const char *a, const char *b, void *c);
void __fastcall hp5_init_seg(void *s);
void __fastcall hp5_emit_seg(void *s);
void __fastcall hp5_write_seg(const void *buf, unsigned int n);
void *__fastcall fn_10740e7b(void *sym);
HP5_BLK_NODE *__fastcall hp5_next_non400(HP5_BLK_NODE *blk);
void *__fastcall hp5_lookup_3f31(unsigned int a, int z);
HP5_OPND *__fastcall hp5_make_op329_cb(unsigned int opc, unsigned int t, HP5_OPND *a, void *cb, int line);
HP5_OPND *__fastcall hp5_make_op_d58f(unsigned int opc, unsigned int t, HP5_OPND *a);
void __fastcall hp5_cb_2c0b(void);
void __fastcall hp5_assert_dlp(const char *file, int line);

void __fastcall Hp5BuildStaticKind3Op(void *sym);

void __fastcall Hp5InsertOp19eBefore(HP5_OPND *op);

void __fastcall Hp5MarkPredAndUnlink(HP5_OPND *op);

void __stdcall Hp5WriteStderr(const char *msg);

void __fastcall Hp5EmitCvRecord15(HP5_SYMPTR *sym, unsigned int addr, unsigned int val);

HP5_OPND *__fastcall Hp5EmitOp14cOrCopy(HP5_OPND *op, unsigned int ty, int a, int b);

void __fastcall Hp5EmitCormetaSection(void);

void __fastcall Hp5EmitSymRefsDump(void);

int __fastcall Hp5HasUnmarkedSym4000(void *blk) {
    HP5_LINK *l;
    for (l = HP5_FLD_PTR(HP5_BLK_INFO, blk, 0x57)->list04; l != 0; l = l->next) {
        char *s = (char *)fn_10740e7b(l->val);
        if ((HP5_FLD_U32(s, 0x36) & 0x4000) == 0) {
            HP5_FLD_U32(blk, 0x73) |= 0x800;
            return 1;
        }
        if ((HP5_FLD_U32(s, 0x73) & 0x800) != 0) {
            HP5_FLD_U32(blk, 0x73) |= 0x800;
            return 1;
        }
    }
    return 0;
}

void __fastcall Hp5ClearMarkedSyms(void);

void __fastcall Hp5FreeAndUnlink(HP5_OPND *op);

void __fastcall Hp5EmitConstStore17d(int val, int line);

void __fastcall Hp5MoveChild18AndReplace(HP5_OPND *old_op, HP5_OPND *new_op);

void __fastcall Hp5PopAndUnlinkBd(HP5_OPND *op);

void __fastcall Hp5MarkAllNon400Syms(void);

unsigned int __fastcall Hp5FindLineEntry(unsigned int off);

HP5_OPND *__fastcall Hp5HoistUnlinkedNodes(HP5_OPND *start, HP5_OPND *end);

void __fastcall Hp5StripAndEmitZeroOp(HP5_CTX_NODE *ctx);

HP5_DLP_ENTRY __fastcall Hp5PackDlpEntry(unsigned int a, unsigned int b, unsigned int c);

int __fastcall Hp5LoadStringUnescape(unsigned int id, char *buf, int len, int unused);
