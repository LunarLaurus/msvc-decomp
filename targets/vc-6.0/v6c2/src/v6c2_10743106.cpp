// 0x10743106 OPEN flags=/O2 /Gr /Ow size=122
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Tuple { Tuple *next; int opcode; unsigned char kind; unsigned char f9; unsigned short type; Tuple *f0c; int f10; Tuple *f14; Tuple *f18; Tuple *f1c; };
int fn_10727567(Tuple *);
int fn_107430c4(Tuple *);
int fn_10743106(Tuple *t)
{
    Tuple *p;
    switch (t->kind) {
    case 0xd: case 0x16: case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b:
        return 0;
    case 0xc: case 0x10:
        if (t->opcode == 0x15b || t->opcode == 0x175) {
            return 1;
        }
        for (p = t->f1c; p; p = p->next) {
            if (fn_10727567(p)) {
                return 1;
            }
        }
        for (p = t->f18; p; p = p->next) {
            if (fn_107430c4(p)) {
                return 1;
            }
        }
        return 0;
    case 0xe: case 0xf: case 0x11: case 0x12: case 0x13: case 0x14: case 0x15:
        return 1;
    default:
        __assume(0);
    }
}
