// 0x1073f11a OPEN flags=/O2 /Gr /Ow /Zp1 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[15]; short unk3c; int f3e; char f42; char f43; int unk44; int unk48; short unk4c; int f4e; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern S1 *g_107992b0;
extern S1 *g_107992bc;
extern S1 *g_107992cc;
extern S1 *g_107992d4;
extern S1 *g_107992e4;
extern S1 *g_107992ec;
extern int g_107a1cd8;
extern int g_107a59d8;
extern int g_107a59e4;
extern int g_107a59f0;
extern char g_107ac024;
extern int g_107ac134;
extern int g_107ac2fc;
extern int g_107ac314;
extern S2 *g_107ac378;
S1 *fn_10740e7b(int);
int fn_10750d15(int);

void fn_1073f11a(void)
{
    S1 *v1;

    if (!(g_107ac378 && !g_107ac134)) {
L1073f134:
        if (g_107ac024 != 0) {
            goto L1073f14e;
        }
        for (;;) {
            if (g_107ac314 == 0) {
                return;
            }
            goto L1076a748;
L1073f14e:
            fn_10750d15((int)&g_107a1cd8);
        }
    }
    if (strcmp((char *)g_107ac378->f18, (char *)&g_107a59f0) && (strcmp((char *)g_107ac378->f18, (char *)&g_107a59e4) != 0)) {
        goto L1073f134;
    }
    fn_10750d15((int)&g_107a59d8);
    goto L1073f134;
L1076a748:
    g_107992cc = 0;
    g_107992bc = 0;
    g_107992ec = fn_10740e7b(5);
    g_107992d4 = fn_10740e7b(2);
    g_107992b0 = fn_10740e7b(3);
    g_107992e4 = fn_10740e7b(4);
    if (!g_107ac2fc) {
        goto L1076a843;
    }
    g_107992cc = fn_10740e7b(8);
    for (g_107992bc = v1 = fn_10740e7b(7); ; v1 = g_107992bc) {
        if (g_107992ec) {
            g_107992ec->f4e = 1;
        }
        if (g_107992d4) {
            g_107992d4->f4e = 2;
        }
        if (g_107992e4) {
            g_107992e4->f4e = 4;
        }
        if (g_107992b0) {
            g_107992b0->f4e = 3;
        }
        if (v1) {
            v1->f4e = 5;
            v1->f3e = 1;
            v1->f43 = 0;
            v1->f42 = 1;
        }
        if (g_107992cc) {
            g_107992cc->f4e = 6;
            g_107992cc->f3e = 1;
            g_107992cc->f43 = 0;
            g_107992cc->f42 = 1;
            return;
        }
        return;
L1076a843:
        ;
    }
}
