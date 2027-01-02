// 0x00481dac MATCH flags=/O2 /Oy /G5 /Gy size=188
#define HP6_FLD_U32(p, off)    (*(unsigned int *)((char *)(p) + (off)))
#define HP6_FLD_U8(p, off)     (*(unsigned char *)((char *)(p) + (off)))
#define HP6_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

struct HP6_IOBUF {
    unsigned char pad[0x20];
};

struct HP6_OPND {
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
};

__declspec(dllimport) extern HP6_IOBUF hp6_iob[];
__declspec(dllimport) int __cdecl hp6_fflush(HP6_IOBUF *fp);
__declspec(dllimport) int __cdecl hp6_write(int fd, const void *buf, unsigned int len);

int __fastcall Hp6CalcStackDelta163(HP6_OPND *op) {
    unsigned int opc = op->opcode;
    if (opc == 0x139 || opc == 0x13a) {
        HP6_OPND *p = op->prev;
        int acc = 0;
        for (;;) {
            unsigned char k = p->kind;
            if (k == 0x18 && p->sym != 0) {
                break;
            }
            if ((p->flags09 & 1) && ((p->type_flags & 0xf000) == 0x4000 || k == 0xd)) {
                unsigned int po = p->opcode;
                if (po == 0x139) {
                    if (HP6_FLD_U32(p->child1c->child18, 0x10) != 0) {
                        acc++;
                    }
                } else if (po != 0x13a) {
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
