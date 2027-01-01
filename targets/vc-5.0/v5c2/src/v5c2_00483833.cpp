// 0x00483833 MATCH flags=/O2 /Oy /G5 /Ow /Gy size=82
#define OW2_FLD_PTR(t, p, off) (*(t **)((char *)(p) + (off)))

struct OW2_OPND {
    struct OW2_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned short type_flags;
    struct OW2_OPND *prev;
};

extern OW2_OPND *g_00497f30;

void __fastcall Ow2SplitAroundKind18(OW2_OPND *op) {
    OW2_OPND *cur = OW2_FLD_PTR(OW2_OPND, OW2_FLD_PTR(void, OW2_FLD_PTR(void, op, 0x08), 0x04), 0x20);
    while (cur->kind != 0x17) {
        cur = cur->prev;
    }
    g_00497f30 = cur = cur->next;
    while (cur->kind == 0x19 || (cur->flags09 & 1)) {
        cur = cur->next;
    }
    cur->prev->next = 0;
    cur->prev = g_00497f30->prev;
    g_00497f30->prev->next = cur;
    g_00497f30->prev = 0;
}
