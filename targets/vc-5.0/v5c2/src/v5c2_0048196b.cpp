// 0x0048196b MATCH flags=/O2 /Oy /G5 /Gy size=84
struct HP2_OPND {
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
};

int __fastcall fn_0041ceae(HP2_OPND *op, void *sym);

HP2_OPND *__fastcall Hp2SearchPrev8(HP2_OPND *start, HP2_OPND *target) {
    HP2_OPND *p = start->prev;
    int count = 0;
    while (p) {
        if (p->flags09 & 1) {
            if (p->child1c && p->child1c->next == 0) {
                if (fn_0041ceae(p, target->sym)) {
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
