// 0x1074b2c8 OPEN flags=/O2 /Gr /Ow size=172
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// ItfChangePasSymEquivBase in the debug symbols of a later release of this program.
struct SYM { int unk0[7]; int f1c; };
struct ALIAS { ALIAS *next; SYM *f4; };
struct REGION { int unk0[11]; REGION *f2c; ALIAS *f30; };
extern int g_107adfd4;
extern unsigned g_1079d670;
extern REGION *g_1079d674;
extern REGION *g_1079d684;
extern int g_1079d694;
extern ALIAS **g_1079d6b0;
int fn_1070a227(int, int);
void fn_107018fc(int, int);

__inline void Replace(ALIAS *a, SYM *from, SYM *to)
{
    for (; a; a = a->next) {
        if (a->f4 == from)
            a->f4 = to;
    }
}

void fn_1074b2c8(SYM *from, SYM *to)
{
    unsigned i;
    REGION *r;

    if (!g_107adfd4)
        return;
    for (i = 1; i < g_1079d670; i++)
        Replace(g_1079d6b0[i], from, to);
    Replace(g_1079d684->f30, from, to);
    for (r = g_1079d674; r; r = r->f2c)
        Replace(r->f30, from, to);
    if (fn_1070a227(g_1079d694, from->f1c))
        fn_107018fc(g_1079d694, to->f1c);
}
