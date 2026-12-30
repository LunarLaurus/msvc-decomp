// 0x10791b88 MATCH flags=/O2 /Oy /G5 /Gy size=92
#define HP4_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP4_FLD_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define HP4_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define HP4_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct HP4_LINK {
    struct HP4_LINK *next;      
    void *val;                  
} HP4_LINK;

typedef struct HP4_PAIR_LINK {
    struct HP4_PAIR_LINK *next; 
    void *val04;                
    void *val08;                
} HP4_PAIR_LINK;

typedef struct HP4_MOD_PAIR {
    unsigned int lo;            
    unsigned int hi;            
} HP4_MOD_PAIR;

typedef struct HP4_KV8 {
    unsigned int key;           
    void *val;                  
    struct HP4_KV8 *next;       
} HP4_KV8;

typedef struct HP4_SYMPTR {
    unsigned char pad00[0x04];  
    unsigned char kind;         
    unsigned char pad05[0x0f];  
    unsigned int flags14;       
    const char *name;           
} HP4_SYMPTR;

typedef struct HP4_OPND {
    struct HP4_OPND *next;      
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    struct HP4_OPND *prev;      
    unsigned char pad10[0x04];  
    void *sym;                  
    struct HP4_OPND *child18;   
    struct HP4_OPND *child1c;   
    struct HP4_OPND *ptr20;     
} HP4_OPND;

typedef struct HP4_DF_BLK {
    struct HP4_DF_BLK *link00;  
    struct HP4_DF_BLK *next;    
    unsigned char pad08[0x14];  
    HP4_OPND *begin;            
    HP4_OPND *end;              
    unsigned char pad24[0x0c];  
    void *bv30;                 
} HP4_DF_BLK;

typedef struct HP4_DF_OWNER {
    HP4_DF_BLK *head;           
    HP4_DF_BLK *entry;          
} HP4_DF_OWNER;

typedef struct HP4_DF_OBJ {
    void *hdr;                  
    unsigned int pad04;         
    HP4_DF_OWNER *own;          
} HP4_DF_OBJ;

typedef struct HP4_CLEAN_NODE {
    unsigned char pad00[0x08];  
    struct HP4_CLEAN_NODE *next;
    unsigned int pad0c;         
    void *val10;                
} HP4_CLEAN_NODE;

typedef struct HP4_SLOT_OWNER {
    unsigned char pad00[0x28];  
} HP4_SLOT_OWNER;

__declspec(dllimport) int __cdecl hp4_msf_open_mod_at(void *mod, int off, int mode, HP4_MOD_PAIR *out, int zero);

extern void **g_hp4_mod_arr;
extern HP4_MOD_PAIR g_hp4_pair_src;
extern HP4_MOD_PAIR g_hp4_pair_copy;
extern unsigned char g_hp4_sym_tbl[];
extern HP4_PAIR_LINK *g_hp4_pair_list;
extern HP4_CLEAN_NODE *g_hp4_clean_head;
extern HP4_KV8 *g_hp4_kv_head;
extern unsigned char g_hp4_kind_map[];
extern int g_hp4_init80_state;
extern short g_hp4_reg_used;
extern int g_hp4_chk_flag_a;
extern int g_hp4_chk_flag_b;
extern int g_hp4_chk_sym_out;
extern int g_107ac310;
extern int g_hp4_asm_col;
extern char g_hp4_nl_str[];
extern void *g_hp4_cur_blk_sym;
extern void *g_hp4_kind3_ctx;
extern int g_hp4_slot_count;
extern int g_hp4_df_counter;
extern int g_hp4_diag_count;
extern void *g_hp4_sym_ctx;

void *__fastcall hp4_alloc(unsigned int pool, unsigned int sz);
void __fastcall hp4_reset_pool(unsigned int pool);
__declspec(noreturn) void __fastcall hp4_assert_fail(const char *file, unsigned int line);
void __fastcall hp4_assert_ret(const char *file, unsigned int line);
__declspec(noreturn) void __cdecl hp4_fatal_err(unsigned int code, const char *arg);
void __fastcall hp4_cb_type2(void);
int __cdecl hp4_asm_printf(const char *fmt, ...);
void __fastcall hp4_emit_id(unsigned int id);
HP4_SYMPTR *__fastcall hp4_find_sym_by_id(void *tbl, unsigned int id);
void *__fastcall hp4_sym_lookup_406(void *ctx, unsigned int key);
void *__fastcall hp4_get_cur_sym(void);
void __fastcall hp4_get_i64_raw(unsigned int sz, void *out);
void __cdecl hp4_init80_call(unsigned int n);
void __cdecl hp4_vfmt3(const char *a, const char *b, char *ap);
HP4_OPND *__fastcall hp4_make_op329(unsigned int val, unsigned int t);
void __fastcall hp4_new_opnd_5f(unsigned int opc, unsigned int t, HP4_OPND *a, HP4_OPND *b, void *cb, HP4_OPND *c);
void __fastcall hp4_swap_win(int a, int b);
void __fastcall hp4_swap_664(HP4_OPND *op, int a);
HP4_OPND *__fastcall hp4_alloc_opnd_1a(unsigned char kind);
int __fastcall hp4_reg_cost_302(HP4_OPND *op);
int __fastcall hp4_match_sym_34b(void *a, const char *b);
HP4_OPND *__fastcall hp4_find_kind1_right(HP4_OPND *target, HP4_OPND *op);
void __fastcall hp4_move_02bf8(HP4_OPND *from, HP4_OPND *to);
void __fastcall hp4_new_18b(unsigned int opc, unsigned char z, HP4_OPND *op, int a, int b, void *cb, HP4_OPND *after);
void __fastcall hp4_bv_or(void *dst, void *src);
int __fastcall hp4_next_bit_31765(void *bv);
char *__fastcall hp4_copy_pair_name(char *dst, int arg);
void __cdecl hp4_emit_diag_ef7(int cap, char *dst, char *src, char *ap);
void __fastcall hp4_fold_03937(HP4_OPND *op);
void __fastcall hp4_fold_02c0b(HP4_OPND *dst, HP4_OPND *src);
int __fastcall hp4_chk_239ed(HP4_OPND *op, void *ctx);
HP4_OPND *__fastcall hp4_find_238f4(HP4_OPND *op, void *ctx);
void *__fastcall hp4_alloc_sym3(void);
void __fastcall hp4_init_sym26(void *s);
void __fastcall hp4_walk_3b53e(void *obj);
void __fastcall hp4_walk_52183(void *node);
void __fastcall hp4_walk_3b107(void *node);
void *__fastcall hp4_slot_alloc_6(unsigned int pool, unsigned int z, int f);
void __fastcall hp4_slot_init_5f8(void *p);
void __fastcall hp4_slot_free_hook(void);
unsigned int __fastcall hp4_number_opc18b(HP4_DF_OBJ *obj);
unsigned int __fastcall hp4_number_flow_syms(void);
void __fastcall hp4_df_pass_a(HP4_DF_OBJ *obj, unsigned int n);
void __fastcall hp4_df_pass_b(HP4_DF_OBJ *obj, unsigned int n);
unsigned int __fastcall hp4_df_pass_c(HP4_DF_OBJ *obj, unsigned int n, unsigned int m);
void __fastcall hp4_df_pass_d(HP4_DF_OBJ *obj, unsigned int n, unsigned int m);
void __fastcall hp4_propagate_bv(HP4_DF_OBJ *obj, unsigned int n);
void __fastcall hp4_df_pass_e(HP4_DF_OBJ *obj, unsigned int n, unsigned int m);

void *__fastcall Hp4EmitSectionName(void *seg);
void __fastcall Hp4EmitSegEnd(void);

int __fastcall Hp4HasKind1Kind3Ref(HP4_OPND *op);

void __fastcall Hp4SwapTwo664(HP4_OPND *op, int a, int b);

int __fastcall Hp4CheckRegBudget8(HP4_OPND *op);

void __fastcall Hp4EmitSchedWindowSwap(HP4_OPND *op, int slot);

void __fastcall Hp4SwapTwoWindowSlots(HP4_OPND *op, int a, int b);

void __fastcall Hp4InitFlag80(void);

HP4_OPND *__fastcall Hp4StepToMatchingOpnd1a(HP4_OPND *end, HP4_OPND *cur, HP4_OPND *dst);

HP4_OPND *__fastcall Hp4AllocOpnd15(unsigned int opc, unsigned short ty);

void __fastcall Hp4CheckSymFlag4f(void);

void *__fastcall Hp4LookupSymField8(unsigned short key);

void __fastcall Hp4ClearListPair(void);

unsigned int __fastcall Hp4SumEdgesX6Tail(void *blk);

void *__fastcall Hp4LookupKvVal(unsigned int key);

HP4_CLEAN_NODE *__fastcall Hp4FindCleanNodeOrAssert(void *val);

unsigned int __fastcall Hp4GetSymField4f(unsigned int id);

int __fastcall Hp4IsSymNotFlag8000(unsigned int id);

HP4_OPND *__fastcall Hp4MatchOpndKind11(HP4_OPND *op, HP4_OPND *target);

HP4_OPND *__fastcall Hp4FoldChild18(HP4_OPND *op);

void *__fastcall Hp4AllocDfNode34(void);

void __fastcall Hp4HandleOp1a4Or1a5(HP4_OPND *op);

void *__fastcall Hp4EmitSectionName(void *seg);

void __fastcall Hp4MarkFirstKind1Flag10(HP4_DF_BLK *blk, HP4_OPND *target);

HP4_SYMPTR *__fastcall Hp4FindListMatch34bc(void *ctx, HP4_DF_BLK *blk);

void __fastcall Hp4MarkBlkHas18bOr19c(void *obj) {
    HP4_DF_BLK *b = HP4_FLD_PTR(HP4_DF_BLK, obj, 0x14);
    HP4_DF_BLK *end = HP4_FLD_PTR(HP4_DF_BLK, HP4_FLD_PTR(void, obj, 0x18), 0x00);
    for (; b != end; b = b->link00) {
        if (HP4_FLD_U16(b, 0x70) != 0) {
            HP4_FLD_U32(obj, 0x24) |= 9;
            return;
        }
        if (g_107ac310) {
            HP4_OPND *op;
            for (op = b->begin; op != b->end; op = op->next) {
                if (op->opcode == 0x18b || op->opcode == 0x19c) {
                    HP4_FLD_U32(obj, 0x24) |= 9;
                    return;
                }
            }
        }
    }
}

void __fastcall Hp4WalkDfNodeChildren(void *obj);

void __fastcall Hp4RunDfPass(HP4_DF_OBJ *obj);

void __fastcall Hp4BvOrFromList(void *dst, void *src, void **arr);

void __fastcall Hp4SplitOpnd18b(HP4_DF_OBJ *obj, HP4_OPND *op);

unsigned int __fastcall Hp4GetU32Helper(void);

__int64 __fastcall Hp4GetI64Helper(void);

void __cdecl Hp4EmitDiagLimit(char *buf, ...);

void __cdecl Hp4CallVfmt3(const char *a, const char *b, ...);

HP4_MOD_PAIR *__fastcall Hp4ReadModTriple(int off, int idx);

HP4_MOD_PAIR *__fastcall Hp4ReadModPair(int off, int idx);

HP4_MOD_PAIR *__fastcall Hp4ReadModQuad(int off, int idx);
