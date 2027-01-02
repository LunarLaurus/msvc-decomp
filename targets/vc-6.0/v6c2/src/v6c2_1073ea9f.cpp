// 0x1073ea9f OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
// LiListFunction in the debug symbols of a later release of this program.
struct TUPLE;
struct TEXT { int unk0[12]; char f30; };
struct FUNC;
struct BLOCK { int unk0[7]; TUPLE *f1c; };
struct GRAPH { BLOCK *f0; };
struct FUNC { int unk0[2]; GRAPH *f8; int fc; int unk10[5]; int f24; };
struct TUPLE { TUPLE *next; int unk4; unsigned char f8; unsigned char f9; short unka; int unkc; unsigned short f10; short unk12; FUNC *f14; FUNC *f18; };
struct MODULE { int unk0[3]; int fc; int unk10; unsigned char f14; };
extern int g_107ac384, g_107ac388, g_1079d724, g_107ac048, g_107ac350, g_107ac354, g_107ae02c, g_1079d728, g_107ac1b0;
extern MODULE *g_107ac378;
extern int g_1079f41c;
extern char g_107ae028[];
void fn_1078c900(FUNC *);
int fn_1073e262(int, int *);
int fn_1078dd3c();
void fn_1078c5ac(int);
int __cdecl fn_10796518(const char *, ...);
TUPLE **fn_1078cc01(TUPLE *, int *);
void fn_107011f5(int);
int fn_10754139(MODULE *, int);
int fn_1078dafb(int, int);
void fn_1078c9b3(FUNC *);
int fn_1078dc4c(int);
void fn_10774677(FUNC *);
void fn_107745d9(FUNC *);

#define SetLine(f, t) \
    if ((t)->f10) { \
        number = (f)->f24 + (t)->f10; \
        g_107ac354 = fn_1073e262(number, &g_1079f41c); \
        if (fn_1078dd3c()) \
            line = 0; \
    }
#define PrintLine() \
    if (line != g_107ac354) { \
        line = g_107ac354; \
        if (g_107ac048) \
            fn_1078c5ac(g_107ac354); \
        else { \
            fn_10796518("; Line %ld", g_107ac354); \
            g_107ae02c = 0; \
            fn_10796518(g_107ae028); \
        } \
    }

void fn_1073ea9f(FUNC *func)
{
    int saved1 = g_107ac384;
    int saved2 = g_107ac388;
    int open = 0;
    TUPLE *t;
    TUPLE *next;
    FUNC *symbol;
    int offset;
    int kind;
    int line;
    int number;

    if (!g_1079d724)
        return;
    if (g_107ac048)
        fn_1078c900(func);
    offset = -1;
    line = 0;
    g_107ac350 = 0;
    g_107ac354 = 0;
    for (t = func->f8->f0->f1c; t; t = next) {
        if (t->f9 & 1) {
            SetLine(func, t);
            PrintLine();
            next = *fn_1078cc01(t, &offset);
        } else {
            next = t->next;
            switch (t->f8) {
            case 23:
                fn_107745d9(t->f14);
                offset = g_107ac378->fc;
                SetLine(func, t);
                break;
            case 24:
                if (open)
                    g_1079d728 = fn_1078dc4c(g_1079d728);
                fn_10774677(func);
                break;
            case 26:
                symbol = t->f18;
                kind = ((TEXT *)symbol)->f30;
                if ((kind == 84 || kind == 85) && !open) {
                    g_107ac384 = 0;
                    g_107ac388 = 0;
                    open = 1;
                    g_1079d728 = fn_1078dafb(g_107ac378->f14 & 32 ? fn_10754139(g_107ac378, g_107ac1b0) : g_107ac1b0, 0);
                }
                offset = symbol->fc;
                SetLine(func, t);
                PrintLine();
                fn_1078c9b3(t->f18);
                fn_10796518(":");
                g_107ae02c = 0;
                fn_10796518(g_107ae028);
                break;
            }
        }
    }
    g_107ac384 = saved1;
    g_107ac388 = saved2;
    g_107ac350 = 1;
    fn_107011f5(4);
}
