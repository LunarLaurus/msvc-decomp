// 0x1078c9d4 OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1078c9b3 differs
// DISTANCE order=9 size=11 slots=0 regs_local=0 regs_eval=0 bytes=19
// LiPrintBeSym in the debug symbols of a later release of this program.
struct SYMBOL;
struct SYM { SYMBOL *f0; int unk4; SYM *f8; int unkc[6]; int f24; };
extern int g_107ae02c;
int __cdecl fn_10796518(const char *, ...);
void fn_1078c9b3(SYMBOL *);

void fn_1078c9d4(SYM *sym)
{
    SYM *p = sym;

    if (!p)
        return;
    if (p->f8)
        p = p->f8;
    if (p->f0)
        fn_1078c9b3(p->f0);
    else
        g_107ae02c += fn_10796518("%ld+", p->f24);
}
