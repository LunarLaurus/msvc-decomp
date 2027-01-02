// 0x10784771 OPEN flags=/O2 /Gr /Ow /Zp1 size=68
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// PogoCallNeedsProbes in the debug symbols of a later release of this program.
struct SYM { char unk0[0x31]; unsigned char f31_0 : 2; unsigned char f31_2 : 1; };
struct LIST { LIST *next; int f4; };
extern int g_1079a1d8;
extern LIST *g_107ac6b8;
SYM *fn_10733103(int *, int);
int fn_10784771(int id)
{
    LIST *p;
    SYM *s = fn_10733103(&g_1079a1d8, id);
    if (s) {
        if (s->f31_2)
            return 0;
        return 1;
    }
    for (p = g_107ac6b8; p; p = p->next) {
        if (p->f4 == id) {
            return 0;
        }
    }
    return 1;
}
