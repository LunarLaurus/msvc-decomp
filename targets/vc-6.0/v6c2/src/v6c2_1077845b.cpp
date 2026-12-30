// 0x1077845b MATCH flags=/O2 /Oy /G5 /Gy size=187
#define HP6_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP6_FLD_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define HP6_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define HP6_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

typedef struct HP6_IOBUF {
    unsigned char pad[0x20];
} HP6_IOBUF;

typedef struct HP6_LINK {
    struct HP6_LINK *next;      
    void *val;                  
} HP6_LINK;

typedef struct HP6_BV {
    unsigned int *words;        
    unsigned int pad04;         
    unsigned int nbits;         
} HP6_BV;

typedef struct HP6_OPND {
    struct HP6_OPND *next;      
    unsigned int opcode;        
    unsigned char kind;         
    unsigned char flags09;      
    unsigned short type_flags;  
    struct HP6_OPND *prev;      
    unsigned short line;        
    unsigned char pad12[0x02];  
    void *sym;                  
    struct HP6_OPND *child18;   
    struct HP6_OPND *child1c;   
    struct HP6_OPND *ptr20;     
    unsigned char flag24;       
} HP6_OPND;

typedef struct HP6_BLK_KIND {
    struct HP6_BLK_KIND *next;  
    unsigned int kind;          
    unsigned char pad08[0x3c];  
    HP6_LINK *list44;           
    void *ptr48;                
} HP6_BLK_KIND;

typedef struct HP6_EDGE_HDR {
    unsigned int val;           
    struct HP6_EDGE_HDR *next;  
} HP6_EDGE_HDR;

typedef struct HP6_VNODE {
    struct HP6_VNODE *next;     
    unsigned char pad04[0x18];  
    void *f1c;                  
    void *f20;                  
    void *f24;                  
    void *f28;                  
    void *f2c;                  
} HP6_VNODE;

typedef struct HP6_DLIST_NODE {
    struct HP6_DLIST_NODE *next;
    struct HP6_DLIST_NODE *prev;
    void *ptr08;                
    unsigned int pad0c;         
    unsigned int flags10;       
} HP6_DLIST_NODE;

extern void *g_hp6_seh_cur;
extern unsigned int g_hp6_op_flags[];
extern unsigned short g_hp6_cur_line;
extern int g_hp6_flag_d;
extern unsigned short *g_hp6_word_tbl;
extern HP6_BLK_KIND *g_hp6_blk_kind_head;
extern HP6_DLIST_NODE *g_hp6_dlist_head;
extern void *g_hp6_enc_fp;

__declspec(dllimport) extern HP6_IOBUF hp6_iob[];
__declspec(dllimport) int __cdecl hp6_fflush(HP6_IOBUF *fp);
__declspec(dllimport) int __cdecl hp6_write(int fd, const void *buf, unsigned int len);

void *__fastcall hp6_make_op329_2(int idx, unsigned short ty);
__declspec(noreturn) void __fastcall hp6_assert_fail(const char *file, unsigned int line);
void __fastcall hp6_free_opnd_1c76(HP6_OPND *op);
HP6_OPND *__fastcall hp6_alloc_opnd_1a(unsigned char kind);
HP6_OPND *__fastcall hp6_clone_opnd_1ef1(HP6_OPND *op);
void __fastcall hp6_finalize_1e5b(HP6_OPND *op);
void *__fastcall hp6_open_enc_file(void);

void *__fastcall Hp6GetSehCur(void);

void *__fastcall Hp6MakeRegOrImm42(unsigned int opc, unsigned short ty);

const char *__fastcall Hp6GetSizeChar(int sz);

int __fastcall Hp6CalcStackDelta163(HP6_OPND *op) {
    unsigned int opc = op->opcode;
    if (opc == 0x163 || opc == 0x164) {
        HP6_OPND *p = op->prev;
        int acc = 0;
        for (;;) {
            unsigned char k = p->kind;
            if (k == 0x19 && p->sym != 0) {
                break;
            }
            if ((p->flags09 & 1) && ((p->type_flags & 0xf000) == 0x4000 || k == 0xe)) {
                unsigned int po = p->opcode;
                if (po == 0x163) {
                    if (HP6_FLD_U32(p->child1c->child18, 0x10) != 0) {
                        acc++;
                    }
                } else if (po != 0x164) {
                    break;
                }
            }
            p = p->prev;
        }
        if (p->flags09 & 1) {
            return acc + HP6_FLD_U8(p, 0x12);
        }
        {
            HP6_OPND *s = HP6_FLD_PTR(HP6_OPND, p->sym, 0x08);
            if (s == 0) {
                return acc;
            }
            {
                void **arr = HP6_FLD_PTR(void *, HP6_FLD_PTR(void, s, 0x08), 0x58);
                int i = 0;
                while (i < 8 && arr[i] != 0) {
                    i++;
                }
                return acc + i;
            }
        }
    }
    return HP6_FLD_U8(op, 0x12) - HP6_FLD_U8(op, 0x13);
}

int __fastcall Hp6IsChild18F0cNull(HP6_OPND *op);

int __fastcall Hp6IdeGetFd(int fd);

int __fastcall Hp6IdeWrite(int fd, const void *buf, unsigned int len);

void __fastcall Hp6IdeAssert(void);

void __fastcall Hp6FindOrSetOpnd1c(HP6_OPND *parent, HP6_OPND *item);

HP6_OPND *__fastcall Hp6MakeBinaryOpnd(unsigned int opc, unsigned short ty, HP6_OPND *left, HP6_OPND *right, unsigned char f24, void (__fastcall *cb)(void *, HP6_OPND *), void *ctx);

void __fastcall Hp6ClearFlagD(void);

void __fastcall Hp6OpenAndSaveEnc(void);

int __fastcall Hp6StrEndsWith(const char *s, const char *suffix, int unused);
