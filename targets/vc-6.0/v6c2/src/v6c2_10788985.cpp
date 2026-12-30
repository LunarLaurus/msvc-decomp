// 0x10788985 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=139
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
extern OW2_OPND *g_ow2_split_saved;

OW2_CLONE_NODE *__fastcall fn_107548b1(unsigned int kind, unsigned int unused, unsigned int bit9);

OW2_CLONE_NODE *__fastcall Ow2CloneNode10(OW2_CLONE_NODE *src) {
    unsigned int fl = src->flags10;
    unsigned int kind = fl & 0xffu;
    OW2_CLONE_NODE *dst = fn_107548b1(kind, 0, (fl >> 9) & 1u);
    dst->p0c = (src->p0c != 0) ? src->p0c : src;
    if (kind >= 6 && kind <= 7) {
        dst->f1c = src->f1c;
    } else {
        dst->f20 = src->f20;
        dst->f34 = src->f34;
        dst->f34->cnt30++;
        dst->f2c = src->f2c;
        dst->f30 = src->f30;
        dst->flags10 = (dst->flags10 & ~0x100u) | (fl & 0x100u);
        if (fl & 0x100u) {
            dst->f24 = src->f24;
            dst->f28 = src->f28;
        }
    }
    return dst;
}
