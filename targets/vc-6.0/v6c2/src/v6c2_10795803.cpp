// 0x10795803 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=79
#define OW2_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define OW2_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct OW2_LINK {
    struct OW2_LINK *next;      
    void *val;                  
} OW2_LINK;

typedef struct OW2_SYMTAB_BLK {
    struct OW2_SYMTAB_BLK *next;
    unsigned char *end;         
    unsigned int pad08;         
    unsigned char data[0x54];   
} OW2_SYMTAB_BLK;

typedef struct OW2_REG_CTX {
    OW2_LINK *head;             
    unsigned int pad04;         
    int count08;                
} OW2_REG_CTX;

typedef struct OW2_CLONE_OWNER {
    unsigned char pad00[0x30];  
    int cnt30;                  
} OW2_CLONE_OWNER;

typedef struct OW2_CLONE_NODE {
    unsigned char pad00[0x0c];  
    struct OW2_CLONE_NODE *p0c; 
    unsigned int flags10;       
    unsigned char pad14[0x08];  
    void *f1c;                  
    void *f20;                  
    unsigned int f24;           
    unsigned int f28;           
    unsigned int f2c;           
    unsigned int f30;           
    OW2_CLONE_OWNER *f34;       
} OW2_CLONE_NODE;

typedef struct OW2_OPND {
    struct OW2_OPND *next;      
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    struct OW2_OPND *prev;      
} OW2_OPND;

extern OW2_SYMTAB_BLK *g_ow2_symtab_head;
extern OW2_REG_CTX *g_ow2_reg_ctx;
extern OW2_OPND *g_107ae248;

OW2_CLONE_NODE *__fastcall ow2_slot_alloc_6(unsigned int kind, unsigned int unused, unsigned int bit9);

OW2_CLONE_NODE *__fastcall Ow2CloneNode10(OW2_CLONE_NODE *src);

void __fastcall Ow2SplitAroundKind18(OW2_OPND *op) {
    OW2_OPND *cur = OW2_FLD_PTR(OW2_OPND, OW2_FLD_PTR(void, OW2_FLD_PTR(void, op, 0x08), 0x04), 0x20);
    while (cur->kind != 0x18) {
        cur = cur->prev;
    }
    g_107ae248 = cur = cur->next;
    while (cur->kind == 0x1a || (cur->flags09 & 1)) {
        cur = cur->next;
    }
    cur->prev->next = 0;
    cur->prev = g_107ae248->prev;
    g_107ae248->prev->next = cur;
    g_107ae248->prev = 0;
}
