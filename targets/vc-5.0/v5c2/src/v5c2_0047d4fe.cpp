// 0x0047d4fe MATCH flags=/O2 /Oy /G5 /Gy size=108
#include <string.h>

struct OM_NODE {
    struct OM_NODE *next;
    unsigned int op;
    unsigned char kind;
    unsigned char flags09;
    unsigned short ty;
    struct OM_NODE *parent;
    unsigned short f10;
    unsigned char f12;
    unsigned char f13;
    struct OM_NODE *f14;
    struct OM_NODE *f18;
    struct OM_NODE *f1c;
    struct OM_NODE *f20;
    unsigned int f24;
    struct OM_NODE *f28;
    struct OM_NODE *f2c;
    struct OM_NODE *f30;
    struct OM_NODE *f34;
    unsigned char pad38;
    unsigned char f39;
    unsigned char f3a;
    unsigned char f3b;
    struct OM_NODE *f3c;
    void *f40;
};

#define OM_PTR(t, p, off) (*(t **)((char *)(p) + (off)))
extern unsigned short g_00494400[];

OM_NODE *__fastcall OM_FindOp10Chain(OM_NODE *n) {
    int count = 0;
    if (n->op != 0x10) {
        n = n->next;
    }
    while (n != 0) {
        if (n->flags09 & 1) {
            unsigned int op = n->op;
            if (op > 0 && op < 0x11b) {
                unsigned short fl = g_00494400[op];
                if (fl & 4)
                    return n;
                if (fl & 2)
                    return 0;
                if (op == 0x10) {
                    OM_NODE *f18 = n->f18;
                    if (f18->kind != 4 || f18->op != 0x12a)
                        return 0;
                    count++;
                    n = OM_PTR(OM_NODE, f18->f14, 0x32);
                    if (count > 3)
                        return n;
                }
            }
        }
        n = n->next;
    }
    return 0;
}
