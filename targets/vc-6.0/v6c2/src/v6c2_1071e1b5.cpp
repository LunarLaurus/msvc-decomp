// 0x1071e1b5 OPEN flags=/O2 /Gr size=171
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// GoptLocalCopyPropagation in the debug symbols of a later release of this program.
struct SYM { int unk0[5]; int f14; int f18; };
struct OPND { int unk0[2]; unsigned char f8; char unk9[7]; unsigned char f10; char unk11[3]; SYM *f14; };
struct TUPLE { TUPLE *next; int f4; int unk8[4]; OPND *f18; OPND *f1c; };
struct FIRST { int unk0[7]; TUPLE **f1c; };
struct LAST { int unk0[8]; TUPLE *f20; };
struct GRAPH { FIRST *first; LAST *last; };
struct FUNC { int unk0[2]; GRAPH *f8; };
int fn_1071764f(TUPLE *);
void fn_1071ecdc(TUPLE *);

void fn_1071e1b5(FUNC *func)
{
    TUPLE *t;
    TUPLE *next;
    TUPLE *end = func->f8->last->f20;

    for (t = *func->f8->first->f1c; t != end; t = next) {
        next = t->next;
        if (t->f4 == 0x15d) {
            t->f4 = 0x15b;
            if (t->f18->f8 == 7 || (t->f18->f10 & 0x40))
                continue;
        } else if (t->f4 == 0x162) {
            if (((1 << t->f1c->f8) & 6) && t->f1c->f14->f14 && ((1 << t->f18->f8) & 6) && t->f18->f14->f18)
                t->f4 = 0x15b;
        }
        if (t->f4 == 0x15b && !fn_1071764f(t))
            fn_1071ecdc(t);
    }
}
