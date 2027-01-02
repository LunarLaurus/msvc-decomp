// 0x1071700b OPEN flags=/O2 /Gr /Oa size=337
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// SpillOrDefer in the debug symbols of a later release of this program.
struct VAR { int unk0; char f4; };
struct SYM { VAR *f0; char unk4; unsigned char f5; unsigned char f6; unsigned char f7; int unk8[3]; SYM *f14; SYM *f18; int f1c; int unk20[2]; int f28; int unk2c; int f30; int unk34[2]; int f3c; };
struct SET;
struct FUNC;
extern SYM *g_1079d864;
int fn_1071715c(SYM *);
SYM *fn_10717220(SYM *, SYM *);
void fn_10724dc7(SYM *);
void fn_1074ffbb(SYM *);
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
void fn_10715583(FUNC *, SYM *);
void fn_10716d02(FUNC *, int);

SET *fn_1071700b(SYM *sym, FUNC *func, int kind)
{
    SET *set;
    int constant;

    if (!(sym->f6 & 1) && fn_1071715c(sym)) {
        sym->f14 = g_1079d864;
        if (g_1079d864)
            g_1079d864->f18 = sym;
        g_1079d864 = sym;
        return 0;
    }
    set = 0;
    if (!(sym->f5 & 64) && g_1079d864) {
        sym->f5 |= 64;
        g_1079d864 = fn_10717220(g_1079d864, sym);
    } else if (sym->f6 & 1 || sym->f28 != sym->f30 && sym->f7 > 0) {
        if (sym->f6 & 1)
            fn_10724dc7(sym);
        else
            fn_1074ffbb(sym);
        sym->f14 = g_1079d864;
        if (g_1079d864)
            g_1079d864->f18 = sym;
        g_1079d864 = sym;
        set = fn_1070189b(6);
        fn_107018fc(set, sym->f1c);
        sym->f5 |= 2;
        constant = sym->f0->f4 == 13;
        for (sym = sym->f14; sym; sym = sym->f14) {
            if (sym->f3c <= 0 && (sym->f6 & 1 || sym->f28 != sym->f30 && sym->f7 > 0) && constant == (sym->f0->f4 == 13) && sym->f5 & 64) {
                if (sym->f6 & 1)
                    fn_10724dc7(sym);
                else
                    fn_1074ffbb(sym);
                fn_107018fc(set, sym->f1c);
                sym->f5 |= 2;
            }
        }
    } else {
        fn_10715583(func, sym);
        fn_10716d02(func, kind);
    }
    return set;
}
