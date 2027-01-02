// 0x10716f55 OPEN flags=/O2 /Gr /Oa size=182
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// OrderGlobregs in the debug symbols of a later release of this program.
struct SYM { int unk0[4]; unsigned short f10; };
struct WEB { SYM *f0; char unk4; unsigned char f5; short unk6; int unk8[5]; int f1c; int *f20; int unk24[2]; WEB *f2c; };
struct SET;
extern WEB *g_1079d88c[1024];
extern WEB *g_1079d864;
extern int g_10799034[];
extern int g_107a09b0[];
extern SET *g_107ac18c;
extern int g_107ac194;
SET *fn_107015e7(int);
void fn_107023f9(SET *, int);
void fn_107158c6(WEB *);
SET *fn_1070189b(int);
void fn_107018fc(SET *, int);
void fn_1072561a(WEB *, SET *);
WEB *fn_10715922(WEB *, WEB *);
void fn_1070285f(SET *);

SET *fn_10716f55(int unused, int kind, SET *empty)
{
    WEB *list = 0;
    SET *regs = fn_107015e7(g_10799034[kind]);
    WEB *web;
    int i;

    if (!g_107ac194)
        fn_107023f9(regs, 6);
    for (i = 0; i < 1024; i++) {
        for (web = g_1079d88c[i]; web; web = web->f2c) {
            if (g_107a09b0[web->f0->f10 >> 12] == kind) {
                fn_107158c6(web);
                if (!*web->f20) {
                    unsigned char flags = web->f5 |= 2;

                    if (!empty)
                        empty = fn_1070189b(6);
                    fn_107018fc(empty, web->f1c);
                    if (flags & 128)
                        fn_1072561a(web, g_107ac18c);
                    else
                        fn_1072561a(web, regs);
                }
                list = fn_10715922(web, list);
            }
        }
    }
    fn_1070285f(regs);
    g_1079d864 = list;
    return empty;
}
