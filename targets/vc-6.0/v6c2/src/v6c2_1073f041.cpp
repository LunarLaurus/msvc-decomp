// 0x1073f041 OPEN flags=/O2 /Gr size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct TUPLE { TUPLE *next; int f4; int unk8[2]; unsigned short f10; };
struct FIRST { int unk0[7]; TUPLE **f1c; };
struct LAST { int unk0[8]; TUPLE *f20; };
struct GRAPH { FIRST *first; LAST *last; };
struct FUNC { int unk0[2]; GRAPH *f8; int unkc[6]; int f24; };
extern unsigned short g_107ac360;
extern int g_107ac354;
void fn_1074f0d9(TUPLE *, FUNC *);

void fn_1073f041(FUNC *func)
{
    TUPLE *t;
    TUPLE *next;
    TUPLE *end = func->f8->last->f20;

    for (t = *func->f8->first->f1c; t != end; t = next) {
        next = t->next;
        if (t->f4 == 0x18d) {
            if (t->f10) {
                g_107ac360 = t->f10;
                g_107ac354 = func->f24 + t->f10;
            }
            fn_1074f0d9(t, func);
        }
    }
}
