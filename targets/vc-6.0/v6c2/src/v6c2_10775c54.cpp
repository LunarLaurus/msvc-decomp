// 0x10775c54 MATCH flags=/O2 /Oy /G5 /Gy size=73
#define HP2_FLD_S32(p, off)    (*(int *)((char *)(p) + (off)))
#define HP2_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct HP2_BITVEC {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits_flags;   
} HP2_BITVEC;

typedef struct HP2_PAIR_MAP {
    void *key;                  
    void *val;                  
} HP2_PAIR_MAP;

typedef struct HP2_SHORT_PAIR {
    short key;                  
    short val;                  
} HP2_SHORT_PAIR;

typedef struct HP2_QPAIR_NODE {
    struct HP2_QPAIR_NODE *next;
    unsigned int pad04;         
    __int64 val08;              
    __int64 val10;              
} HP2_QPAIR_NODE;

typedef struct HP2_LINK {
    struct HP2_LINK *next;      
    void *val;                  
} HP2_LINK;

typedef struct HP2_ITEM {
    struct HP2_ITEM *next;      
    unsigned int tag;           
    void *pad08[15];            
    HP2_LINK *list44;           
} HP2_ITEM;

typedef struct HP2_TAG_REC {
    unsigned int tag;           
} HP2_TAG_REC;

typedef struct HP2_SYM_BASE {
    void *pad00;                
    unsigned char kind;         
    unsigned char flag05;       
    unsigned short pad06;       
    struct HP2_SYM_BASE *owner; 
    struct HP2_SYM_BASE *chain; 
    unsigned int size10;        
    unsigned int flags14;       
    unsigned char pad18[0x10];  
    unsigned int id28;          
    unsigned int pad2c;         
    unsigned short word30;      
} HP2_SYM_BASE;

typedef struct HP2_SYM_WRAP {
    HP2_SYM_BASE *sym;          
} HP2_SYM_WRAP;

typedef struct HP2_BLK_INFO {
    unsigned int pad00;         
    HP2_LINK *list04;           
    HP2_LINK *list08;           
} HP2_BLK_INFO;

typedef struct HP2_BLK {
    unsigned char pad00[0x28];  
    unsigned int val28;         
    
    
} HP2_BLK;

typedef struct HP2_OPND {
    struct HP2_OPND *next;      
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    struct HP2_OPND *prev;      
    unsigned char flag10;       
    unsigned char pad11;        
    unsigned short ord12;       
    void *sym;                  
    struct HP2_OPND *child18;   
    struct HP2_OPND *child1c;   
    struct HP2_OPND *ptr20;     
    unsigned int pad24;         
    struct HP2_OPND *alt28;     
    struct HP2_OPND *alt2c;     
} HP2_OPND;

typedef struct HP2_OPND_U32 {
    struct HP2_OPND_U32 *next;  
    unsigned int opcode;        
    unsigned int key08;         
    unsigned int pad0c;         
    unsigned int pad10;         
    void *sym;                  
} HP2_OPND_U32;

typedef struct HP2_ENTRY_HDR {
    struct HP2_ENTRY_HDR *next; 
    HP2_OPND_U32 *op;           
} HP2_ENTRY_HDR;

typedef struct HP2_SYMPTR {
    unsigned char pad00[4];     
    unsigned char kind;         
    unsigned char pad05[0x03];  
    struct HP2_SYMPTR *owner;   
    int offset0c;               
    unsigned int size10;        
    unsigned int flags14;       
    unsigned char pad18[0x10];  
    unsigned int key28;         
    
    
} HP2_SYMPTR;

typedef struct HP2_EMIT_NODE {
    struct HP2_EMIT_NODE *next; 
    void *tag04;                
    void *pad08;                
    struct HP2_EMIT_OWNER *own; 
    unsigned int id10;          
    unsigned int id14;          
    void *f18;                  
    void *pad1c;                
    struct HP2_EMIT_NODE *f20;  
} HP2_EMIT_NODE;

typedef struct HP2_EMIT_OWNER {
    unsigned char pad00[0x08];  
    HP2_EMIT_NODE *node08;      
    unsigned char pad0c[0x04];  
    unsigned int val10;         
} HP2_EMIT_OWNER;

typedef struct HP2_FLOW_SYM {
    unsigned char pad00[0x05];  
    unsigned char flag05;       
} HP2_FLOW_SYM;

typedef struct HP2_REC_WRAP {
    HP2_SYMPTR *sym;            
} HP2_REC_WRAP;

typedef struct HP2_STR_HDR {
    struct HP2_STR_HDR *next;   
    HP2_SYMPTR *sym;            
} HP2_STR_HDR;

typedef struct HP2_RANGE_OBJ {
    unsigned char pad00[0x1c];  
    HP2_OPND *begin;            
    HP2_OPND *end;              
} HP2_RANGE_OBJ;

typedef struct HP2_SYMHDR2 {
    unsigned char pad00[0x04];  
    unsigned char kind;         
    unsigned char pad05[0x03];  
    struct HP2_SYMHDR2 *owner;  
    struct HP2_SYMHDR2 *chain;  
    unsigned int pad10;         
    HP2_OPND *op14;             
} HP2_SYMHDR2;

typedef struct HP2_ORDER_NODE {
    unsigned char pad00[0x20];  
    int rank;                   
} HP2_ORDER_NODE;

extern HP2_PAIR_MAP g_hp2_pair_table[];
extern HP2_SHORT_PAIR g_hp2_short_map[];
extern HP2_ENTRY_HDR *g_hp2_entry_list;
extern HP2_BLK *g_hp2_blk_list;
extern HP2_BLK *g_hp2_cur_blk;
extern HP2_ITEM *g_hp2_item_list;
extern HP2_STR_HDR *g_hp2_stk_list;
extern unsigned int g_hp2_stk_align;
extern int g_hp2_stk_cur;
extern int g_hp2_opt_flag;
extern void *g_hp2_tbl_ctx;
extern int g_hp2_sym_flag;
extern HP2_SYMPTR *g_hp2_spec_sym;
extern HP2_SYMPTR **g_hp2_spec_sym2;
extern unsigned char g_hp2_name_tbl[];
extern const char g_hp2_empty_str[];
extern int g_hp2_tok_tag;
extern unsigned int g_hp2_tok_val;
extern int g_hp2_reset_flag;
extern void *g_hp2_reset_ptr;
extern short g_hp2_tbl_idx;
extern short g_hp2_score_tbl[];
extern short g_hp2_win_base;
extern short g_hp2_win_end;
extern unsigned int g_hp2_win_arr[];
extern unsigned int g_hp2_min_idx;
extern unsigned int g_hp2_rec_count;
extern HP2_TAG_REC **g_hp2_rec_arr;
extern void *g_hp2_sentinel;

void *__fastcall hp2_alloc(unsigned int pool, unsigned int size);
unsigned int __fastcall hp2_remap_id(unsigned int id);
HP2_SYM_WRAP *__fastcall hp2_lookup_sym(void *ctx, unsigned int id);
void __fastcall hp2_clear_op_flag(HP2_OPND *owner, HP2_OPND *child);
int __fastcall hp2_stk_place(unsigned int size, unsigned int align);
void __fastcall hp2_assert_fail(const char *file, unsigned int line);
char *__fastcall hp2_fmt_int(unsigned int val, char *buf, int base);
int __fastcall fn_10717732(HP2_OPND *op, void *sym);
int __fastcall hp2_find_in_1c(HP2_OPND *op, void *sym);
void __fastcall hp2_init_pairs(void);
void __fastcall hp2_copy_buf(char *dst, unsigned char *tbl, unsigned int max_len, int arg);
void __fastcall hp2_assign_emit_id(HP2_EMIT_NODE *node);
void __fastcall hp2_emit_edge(unsigned int id, void *tag, int flag, HP2_EMIT_NODE *owner);
void __fastcall hp2_walk_list(int flag, void (__fastcall *fn)(HP2_SYMPTR *));
void __fastcall hp2_prep_opnd(HP2_OPND *op);
HP2_OPND *__fastcall hp2_make_temp(unsigned short t);
HP2_OPND *__fastcall hp2_new_opnd(unsigned int opc, unsigned short t, HP2_OPND *a, HP2_OPND *b, void *cb, HP2_OPND *c);
void __fastcall hp2_replace_opnd(HP2_OPND *orig, HP2_OPND *old_child, HP2_OPND *new_child);
void __fastcall hp2_unlink_opnd(HP2_OPND *op, HP2_OPND *repl);
void __fastcall hp2_set_chain_op(HP2_SYMHDR2 *sym, HP2_OPND *op);
void __fastcall hp2_cb_dummy(void);
unsigned int __fastcall hp2_find_bucket(unsigned int key, unsigned int mode);
void __fastcall hp2_insert_bucket(unsigned int key, unsigned int val);
void __fastcall hp2_emit_tok(unsigned int kind, unsigned int flag, void *arg);
void __fastcall hp2_insert_stk_sym_cb(HP2_SYMPTR *sym);

unsigned int __cdecl strlen(const char *s);
char *__cdecl strcpy(char *dst, const char *src);
char *__cdecl strcat(char *dst, const char *src);

void *__fastcall Hp2FindPairVal(void *key);

int __fastcall Hp2RemoveEntryMatch(HP2_OPND_U32 *target);

unsigned int __fastcall Hp2CostQPairList(HP2_QPAIR_NODE *node, unsigned int count);

int __fastcall Hp2PrependEntry(HP2_OPND_U32 *op);

void __fastcall Hp2RemapAllBlkList08(void);

void __fastcall Hp2PlacePendingSyms(void);

void __fastcall Hp2InsertItem44After(void *match, void *val);

HP2_OPND *__fastcall Hp2SearchPrev8(HP2_OPND *start, HP2_OPND *target) {
    HP2_OPND *p = start->prev;
    int count = 0;
    while (p) {
        if (p->flags09 & 1) {
            if (p->child1c && p->child1c->next == 0) {
                if (fn_10717732(p, target->sym)) {
                    return p;
                }
            }
            if (count++ >= 7) {
                break;
            }
        }
        p = p->prev;
    }
    return 0;
}

char *__fastcall Hp2AppendEnc(const char *s);

void *__fastcall Hp2GetPairOrEmpty(void *key);

void __fastcall Hp2CopyPairName(char *dst, int arg);

void __fastcall Hp2EmitNodeAndEdge(HP2_EMIT_NODE *node);

void __fastcall Hp2ClearAltFlags(HP2_OPND *owner, HP2_OPND *node);

void __fastcall Hp2FormatBlkName(unsigned int id, char *buf);

unsigned int __fastcall Hp2RemapId(unsigned int id);

void __fastcall Hp2SetSymOffset(HP2_REC_WRAP *rec, int off);

int __fastcall Hp2ScanRangeMatch(HP2_RANGE_OBJ *rng, HP2_OPND *target);

void __fastcall Hp2ResetStackLayout(void);

HP2_OPND *__fastcall Hp2BuildOpndLink(HP2_OPND *orig, unsigned int opc);

HP2_OPND *__fastcall Hp2NormalizeOpnd(HP2_OPND *op);

unsigned int __fastcall Hp2FindAndInsertBucket(unsigned int key);

void __fastcall Hp2SetTokFromBucket(unsigned int key);

void __fastcall Hp2ResetState(void);

int __fastcall Hp2CompareRankScore(const HP2_ORDER_NODE *a, const HP2_ORDER_NODE *b);

void __fastcall Hp2InitWindow(void);

void __fastcall Hp2SetShortPair(short key, short val);

void __fastcall Hp2FillRecRange(unsigned int start, int count);

int __fastcall Hp2BvIsZero(const HP2_BITVEC *bv);

void __fastcall Hp2FindFirstTag6(void);

void __fastcall Hp2SwapWindowSlots(int a, int b);
