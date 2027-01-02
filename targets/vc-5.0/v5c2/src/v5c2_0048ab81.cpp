// 0x0048ab81 MATCH flags=/O2 /Oy /G5 /Gy size=95
#define HP4_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP4_FLD_U16(p, off)    (*(unsigned short *)((char *)(p) + (off)))
#define HP4_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

struct HP4_MOD_PAIR {
    unsigned int lo;
    unsigned int hi;
};

struct HP4_OPND {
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
};

struct HP4_DF_BLK {
    struct HP4_DF_BLK *link00;
    struct HP4_DF_BLK *next;
    unsigned char pad08[0x14];
    HP4_OPND *begin;
    HP4_OPND *end;
    unsigned char pad24[0x0c];
    void *bv30;
};

__declspec(dllimport) int __cdecl hp4_msf_open_mod_at(void *mod, int off, int mode, HP4_MOD_PAIR *out, int zero);
extern int g_0048e0d4;

void __fastcall Hp4MarkBlkHas18bOr19c(void *obj) {
    HP4_DF_BLK *b = HP4_FLD_PTR(HP4_DF_BLK, obj, 0x14);
    HP4_DF_BLK *end = HP4_FLD_PTR(HP4_DF_BLK, HP4_FLD_PTR(void, obj, 0x18), 0x00);
    for (; b != end; b = b->link00) {
        if (HP4_FLD_U16(b, 0x88) != 0) {
            HP4_FLD_U32(obj, 0x24) |= 9;
            return;
        }
        if (g_0048e0d4) {
            HP4_OPND *op;
            for (op = b->begin; op != b->end; op = op->next) {
                if (op->opcode == 0x15c || op->opcode == 0x16b) {
                    HP4_FLD_U32(obj, 0x24) |= 9;
                    return;
                }
            }
        }
    }
}
