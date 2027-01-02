// 0x10720610 OPEN flags=/O2 /Gr /Ow size=922
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// Color in the debug symbols of a later release of this program.
struct FUNC { int unk0[13]; unsigned char f34; };
struct SET { int f0; };
struct VAR { int unk0; unsigned char f4; };
struct WEB { VAR *f0; unsigned char unk4; unsigned char f5; short unk6; int unk8[3]; WEB *f14; WEB *f18; int f1c; SET *f20; int f24; int f28; int unk2c; int f30; int unk34[2]; int f3c; };
extern SET *g_1079d854[];
extern SET *g_1079d858[];
extern int g_107ac198[];
extern int g_107ac19c[];
extern int g_107ae098, g_107ae09c, g_107ae0a0, g_107ae0a4, g_107ae0a8, g_1079e88c;
extern WEB *g_1079d864;
extern SET *g_1079d860;
extern int g_107ae03c, g_107ac0b0, g_107ac0a0;
extern SET *g_107ae0ac;
SET *fn_1070189b(int);
void fn_107209aa(FUNC *, SET **);
void fn_10720d63(FUNC *, SET *);
void fn_107210e2(FUNC *);
void fn_10721174(FUNC *);
void fn_1075d424(FUNC *);
void fn_107203b4(FUNC *);
int fn_10721575(FUNC *);
SET *fn_1072159b(FUNC *, int, SET *, int);
void fn_1071431d(FUNC *, int, SET *);
void fn_10715308(FUNC *, int, SET *, SET *);
SET *fn_107015e7(SET *);
void fn_10702a4a(SET *);
SET *fn_10716f55(FUNC *, int, SET *);
void fn_1070285f(SET *);
void fn_10733e7e(FUNC *);
void fn_107011f5(int);
WEB *fn_10724075(WEB *);
void fn_10723b3e(FUNC *, SET *, int);
void fn_10702230(SET *, SET *);
WEB *fn_10724c3f(SET *, WEB *);
SET *fn_1071700b(WEB *, FUNC *, int);
int fn_107683e3(WEB *);
WEB *fn_10715922(WEB *, WEB *);
SET *fn_1075bd93(WEB *, int);
void fn_107018fc(SET *, int);
SET *fn_107159af(FUNC *, WEB *, int, SET *, SET *, SET *, int);
void fn_10716715(WEB *, int, SET *);
SET *fn_107169c9(FUNC *, int, WEB *, SET *, SET *);

void fn_10720610(FUNC *func)
{
    int cls;
    SET *first;
    SET *all;
    SET *split;
    SET *coloured;
    SET *used;
    WEB *web;
    WEB *next;

    if (!g_1079d854[0]->f0 && !g_1079d858[0]->f0) {
        fn_107011f5(4);
        fn_107011f5(6);
        g_107ae098 = 1;
        fn_10721174(func);
        return;
    }
    g_107ae098 = 0;
    g_107ae09c = 0;
    g_107ae0a0 = 0;
    g_107ae0a4 = 0;
    g_107ae0a8 = 0;
    g_1079e88c = 0;
    g_1079d864 = 0;
    g_1079d860 = fn_1070189b(6);
    fn_107209aa(func, g_1079d854);
    fn_10720d63(func, g_1079d854[0]);
    fn_107210e2(func);
    if (!g_1079d858[0]->f0) {
        if (func->f34 & 8 && g_107ae03c && !g_107ac0a0)
            fn_1075d424(func);
        else
            fn_10721174(func);
    } else
        fn_1075d424(func);
    fn_107203b4(func);
    g_107ac198[0] = fn_10721575(func);
    for (cls = 1; cls >= 0; cls--) {
        if (!g_1079d854[cls]->f0)
            continue;
        first = fn_1072159b(func, cls, g_1079d854[cls], g_107ac198[cls]);
        fn_1071431d(func, cls, g_1079d854[cls]);
        fn_10715308(func, cls, g_1079d854[cls], first);
        if (first && !first->f0) {
            fn_1070285f(first);
            first = 0;
        }
        all = fn_107015e7(g_1079d854[cls]);
        fn_10702a4a(g_1079d854[cls]);
        split = fn_10716f55(func, cls, first);
        coloured = fn_1070189b(6);
        if (g_1079d864) do {
            if (split) {
                g_1079d864 = fn_10724075(g_1079d864);
                fn_10723b3e(func, split, cls);
                split = 0;
                fn_10702230(all, g_1079d854[cls]);
                fn_1071431d(func, cls, g_1079d854[cls]);
                fn_10715308(func, cls, g_1079d854[cls], 0);
                g_1079d864 = fn_10724c3f(g_1079d854[cls], g_1079d864);
                fn_10702a4a(g_1079d854[cls]);
                if (!g_1079d864)
                    break;
                if (g_107ae0ac) {
                    split = g_107ae0ac;
                    g_107ae0ac = 0;
                    continue;
                }
            }
            next = g_1079d864->f14;
            web = g_1079d864;
            g_1079d864 = next;
            if (g_1079d864)
                g_1079d864->f18 = 0;
            if (web->f3c > 0 || (web->f3c == 0 && web->f28 == web->f30 && web->f0->f4 != 13 && web->f24 > 2 && g_107ac0b0)) {
                if (!(web->f5 & 4) && fn_107683e3(web)) {
                    if (web->f20)
                        g_1079d864 = fn_10715922(web, g_1079d864);
                    continue;
                }
                if (web->f20->f0) {
                    fn_107018fc(coloured, web->f1c);
                    used = fn_1070189b(6);
                    split = fn_107159af(func, web, cls, all, used, coloured, g_107ac198[cls]);
                    fn_10716715(web, cls, used);
                    split = fn_107169c9(func, cls, web, used, split);
                } else
                    split = fn_1075bd93(web, cls);
            } else
                split = fn_1071700b(web, func, cls);
        } while (g_1079d864);
        fn_1070285f(coloured);
        fn_1070285f(all);
    }
    fn_10733e7e(func);
    fn_107011f5(4);
    fn_107011f5(6);
}
