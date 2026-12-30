// 0x107745d9 MATCH flags=/O2 /Oy /G5 /Oa /Gy size=158
#define OW_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define OW_FLD_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define OW_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define OW_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))
#define OW_SYM_FLAGS36(s)     OW_FLD_U32((s), 0x36)
extern "C" char g_107a6d18[];
extern "C" char g_107a6d20[];

typedef struct OW_LINK {
    struct OW_LINK *next;       
    void *val;                  
} OW_LINK;

typedef struct OW_SYMPTR {
    unsigned char pad00[0x04];  
    unsigned char kind;         
    unsigned char pad05[0x0b];  
    unsigned int pad10;         
    unsigned int flags14;       
    const char *name;           
    unsigned int val1c;         
    unsigned int val20;         
    unsigned int val24;         
    unsigned int id28;          
    unsigned int pad2c;         
    unsigned char pad30;        
    unsigned char flags31;      
    unsigned char pad32[0x02];  
    unsigned int val0c_unused;  
} OW_SYMPTR;

typedef struct OW_REC_WRAP {
    OW_SYMPTR *sym;             
    unsigned int pad04;         
    void *own08;                
} OW_REC_WRAP;

typedef struct OW_OPND {
    struct OW_OPND *next;       
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    unsigned char pad0c[0x04];  
    unsigned short line;        
    unsigned char pad12[0x06];  
    struct OW_OPND *child18;    
    struct OW_OPND *child1c;    
    struct OW_OPND *ptr20;      
} OW_OPND;

typedef struct OW_DF_BLK {
    unsigned char pad00[0x1c];  
    OW_OPND *begin;             
    OW_OPND *end;               
} OW_DF_BLK;

typedef struct OW_DF_OWNER {
    OW_DF_BLK *head;            
    OW_DF_BLK *entry;           
} OW_DF_OWNER;

typedef struct OW_DF_OBJ {
    void *sym;                  
    unsigned int pad04;         
    OW_DF_OWNER *own;           
    unsigned char pad0c[0x18];  
    unsigned int base_line;     
} OW_DF_OBJ;

typedef struct OW_SLOT_HDR {
    unsigned int kind;          
} OW_SLOT_HDR;

typedef struct OW_SL_NODE {
    struct OW_SL_NODE *next;    
    struct OW_SL_NODE *prev;    
    void *list08;               
    void *pad0c;                
    unsigned int id;            
    unsigned int tag;           
} OW_SL_NODE;

typedef struct OW_LINE_NODE {
    unsigned int off;           
    struct OW_LINE_NODE *next;  
} OW_LINE_NODE;

__declspec(dllimport) int __cdecl ow_pdb_get_frame(void *s, int *a, int *b, int *c);

extern int g_107ae02c;
extern char g_107ae028[];
extern void *g_1079d728;
extern OW_LINK *g_ow_pending_list;
extern unsigned short g_ow_line_word;
extern unsigned int g_ow_line_full;
extern OW_SLOT_HDR **g_ow_slot_arr;
extern unsigned int g_ow_slot_idx;
extern unsigned int g_ow_slot_cur;
extern unsigned int g_ow_slot_end;
extern int g_ow_slot_rem;
extern OW_SLOT_HDR g_ow_slot_dflt;
extern unsigned int g_ow_sl_id;
extern OW_SL_NODE *g_ow_sl_head;
extern OW_LINE_NODE *g_ow_line_head;
extern OW_LINE_NODE *g_ow_line_cur;

int __cdecl fn_10796518(const char *fmt, ...);
void __fastcall fn_1078ca09(int col);
void __fastcall fn_1078c9b3(OW_SYMPTR *s);
int __fastcall fn_1078cbc2(OW_SYMPTR *s, int flag);
int __fastcall fn_1078cb70(int flag);
void *__fastcall fn_1078dafb(void *seg, int flag);
void *__fastcall fn_10740e7b(unsigned int id);
void __fastcall fn_10733501(int flag, void (__fastcall *cb)(OW_SYMPTR *));
const char *__fastcall ow_get_seg_name_off(OW_SYMPTR *s);
void __fastcall ow_assert_ret(const char *file, unsigned int line);
void *__fastcall ow_alloc(unsigned int pool, unsigned int sz);
void __fastcall ow_clean_opnd_667(OW_OPND *op);
void __fastcall ow_unlink_opnd_1015(OW_OPND *op, OW_OPND *sub);
void __fastcall ow_finalize_opnd_211e(OW_OPND *op);
void __fastcall ow_on_166_71bf1(OW_OPND *op);
void __fastcall ow_align_stack(void *w);
void __fastcall ow_set_sym_offset(void *w, unsigned int off);
OW_OPND *__fastcall ow_find_ancestor_kind(OW_OPND *op, unsigned char kind);
const char *__fastcall ow_get_inl_name(void *sym, int flag);
void __cdecl ow_inl_warn(int one, int code, const char *name);
void *__fastcall ow_mk_op_11(unsigned int id);
void __fastcall ow_add_1e(void *a, void *b);
void __fastcall ow_add_93(void *a, void *b);
void __fastcall ow_add_5ecf8(void *a, int z1, int z2, int one, void *b);
void *__fastcall ow_get_990d4(void);
void *__fastcall ow_list_prepend_uniq(void *l, void *v, int one);

extern void __fastcall fn_1077476d(OW_SYMPTR *sym);

void __fastcall OwEmitProcStart(OW_REC_WRAP *w) {
    OW_SYMPTR *sym = w->sym;
    int col_flag = 1;
    g_1079d728 = fn_1078dafb(fn_10740e7b(sym->val24), 0);
    fn_10733501(1, fn_1077476d);
    fn_1078c9b3(sym);
    fn_1078ca09(8);
    g_107ae02c += fn_10796518(g_107a6d20);
    if (sym->name[0] == '?') {
        col_flag = fn_1078cbc2(sym, 1);
    }
    if (sym->flags14 & 0x20) {
        fn_1078cb70(col_flag);
        fn_10796518(g_107a6d18);
    }
    g_107ae02c = 0;
    fn_10796518(g_107ae028);
}

void __fastcall OwEmitProcEnd(OW_REC_WRAP *w);

unsigned int __fastcall OwPushSymSlot(OW_SLOT_HDR *s);

void __fastcall OwClearKind6Slots(void);

void __fastcall OwEmitCleanList2(OW_REC_WRAP *w);

void __fastcall OwCleanOp166Nodes(OW_DF_OBJ *obj);

void __fastcall OwEmitOp345AndLink(void *a, char *b, unsigned int id, unsigned int tag);

void __fastcall OwInsertSortedLineEntry(unsigned int off);

void __fastcall OwInsertPendingSymSorted(OW_SYMPTR *sym);

void __fastcall OwApplyStackFrameOffsets(void *s, OW_REC_WRAP *w);

void __fastcall OwWarnInlineResult(OW_DF_OBJ *obj, int ok);
