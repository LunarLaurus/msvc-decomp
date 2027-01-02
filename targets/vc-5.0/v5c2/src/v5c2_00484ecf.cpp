// 0x00484ecf MATCH flags=/O2 /Oy /G5 /Gy size=27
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

int __fastcall HpListContains(const HP_OPND *owner, const HP_OPND *target) {
    HP_OPND *p = owner->list1c;
    while (p) {
        if (p == target) {
            return 1;
        }
        p = p->next;
    }
    return 0;
}
