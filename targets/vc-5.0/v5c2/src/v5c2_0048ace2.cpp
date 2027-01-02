// 0x0048ace2 MATCH flags=/O2 /Oy /G5 /Gy size=59
struct HP_OPND {
    struct HP_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned char pad0a[6];
    unsigned short line;
    unsigned short line_or_ord;
    struct HP_SYM *sym;
    struct HP_OPND *child;
    struct HP_OPND *list1c;
    struct HP_OPND *ptr20;
};

struct HP_SYM {
    struct HP_SYM *next;
    unsigned int pad04[3];
    unsigned int flags10;
};

int __fastcall HpIsNextKind24(HP_OPND *start) {
    HP_OPND *p = start->next;
    while (p->kind != 0x17) {
        if (p == start) {
            return 0;
        }
        if (p->flags09 & 1) {
            if (p->opcode != 0x15au) {
                return 0;
            }
            p = *(HP_OPND *const *)((const char *)p->child->sym + 0x32);
        }
        p = p->next;
    }
    return 1;
}
