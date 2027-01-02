// 0x1078cdbb OPEN flags=/O2 /Gr /Oa /Zp1 size=256
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct SYM { int unk0; unsigned char f4; char unk5[11]; int f10; int unk14; char *f18; char unk1c[0x15]; unsigned char f31; char unk32[4]; int f36; };
extern int g_1079d728;
extern char g_107ae028[];
extern int g_107ae02c;
int fn_1078dc4c(int);
char *fn_1078dc8d(int);
void fn_1078ca09(int);
char *fn_1074160b(SYM *);
void fn_1078cbc2(SYM *, int);
int __cdecl fn_10796518(const char *, ...);

void fn_1078cdbb(SYM *sym)
{
    char *type;

    if (sym->f31 & 4 && !(sym->f31 & 2) && (sym->f4 == 4 && (sym->f36 & 0xf0) == 0x40 || sym->f4 == 1 && (sym->f36 & 0x780) == 0x100)) {
        g_1079d728 = fn_1078dc4c(g_1079d728);
        if (sym->f4 == 4)
            type = "NEAR";
        else {
            type = fn_1078dc8d(sym->f10);
            if (!type)
                type = fn_1078dc8d(1);
        }
        g_107ae02c += fn_10796518("EXTRN");
        fn_1078ca09(8);
        g_107ae02c += fn_10796518("%s:%s", fn_1074160b(sym), type);
        if (*sym->f18 == '?')
            fn_1078cbc2(sym, 1);
        g_107ae02c = 0;
        fn_10796518(g_107ae028);
    }
}
