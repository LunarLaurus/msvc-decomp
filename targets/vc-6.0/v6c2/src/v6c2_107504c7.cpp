// 0x107504c7 OPEN flags=/O2 /Gr /Ow /Zp1 size=184
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// obj_initializer in the debug symbols of a later release of this program.
struct SYM { int unk0; unsigned char f4; char unk5[7]; int fc; char unk10[20]; int f24; char unk28[14]; int f36; };
struct INIT { int f0; INIT *f4; int unk8; int fc; int f10; int f14; SYM *f18; };
extern SYM *g_107992cc;
extern int g_107992f4;
extern int (*g_10799318)(INIT *, SYM *, SYM *);
SYM *fn_10740e7b(int);
SYM *fn_107838e4(SYM *);
__declspec(noreturn) void fn_1076a8ea(const char *, int);

void fn_107504c7(INIT *init)
{
    SYM *sym = init->f18;
    SYM *section;
    INIT *p;
    int offset;

    if (!sym)
        sym = fn_10740e7b(init->f10);
    if (sym && (sym->f4 == 4 || sym->f4 == 1) && sym->f36 & 0x1000)
        sym = fn_107838e4(sym);
    if (init->f0 == 0)
        section = fn_10740e7b(sym->f24);
    else if (init->f0 == 10)
        section = g_107992cc;
    else
        fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\emit.c", 0x27b);
    offset = section->fc;
    g_107992f4 = 0;
    for (p = init; p; p = p->f4) {
        if (p->f0 == 0)
            section->fc = p->fc + sym->fc;
        else if (p->f0 != 10)
            section->fc += g_10799318(p, sym, section);
    }
    if (section != g_107992cc)
        section->fc = offset;
    init->f14 = 1;
}
