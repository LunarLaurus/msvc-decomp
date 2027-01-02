// 0x10754066 OPEN flags=/O2 /Gr /Oa size=211
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// libname in the debug symbols of a later release of this program.
#include <string.h>
struct SYM { int unk0[6]; char *f18; int unk1c[5]; char f30; };
extern SYM *g_1079ba18[128];
extern int g_107ac064;
extern unsigned short g_107ac3f8;
extern int g_107ac6e4;
unsigned fn_10750e09(char *);
void fn_1076a8ea(const char *, int);
SYM *fn_1075234f(int, unsigned short, int, int, int, int);
char *fn_10741c05(char *, int);
void fn_107417d4(SYM *);

SYM *fn_10754066(char *name)
{
    int start = fn_10750e09(name) & 127;
    int i = start;
    SYM *sym;

    while (g_1079ba18[i]) {
        if (!strcmp(g_1079ba18[i]->f18, name)) {
            if (g_107ac064)
                fn_107417d4(g_1079ba18[i]);
            return g_1079ba18[i];
        }
        i = (i + 1) & 127;
        if (i == start)
            fn_1076a8ea("E:\\8168\\vc98\\p2\\src\\P2\\p2symtab.c", 0x7bb);
    }
    if (g_107ac064)
        g_107ac6e4 = i - 129;
    sym = fn_1075234f(3, g_107ac3f8 & 0xfff, 2, 0, 2, 0);
    g_107ac6e4 = 0;
    g_1079ba18[i] = sym;
    sym->f18 = fn_10741c05(name, 0);
    sym->f30 = 'Z';
    fn_107417d4(sym);
    return sym;
}
