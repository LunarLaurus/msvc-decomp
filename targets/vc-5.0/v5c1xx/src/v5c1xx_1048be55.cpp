// 0x1048be55 MATCH flags=/O2 size=183
#include <stdio.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; unsigned short f14; };
extern int g_104c30b0;
int fn_1040137b(int);
S2 *fn_10403fc2(int);
int fn_10412057(int, S2 *, int);
int fn_1041b938(S2 *, S2 *);
int fn_1041c1b4(S1 *, S2 *);
int fn_10448b45(S1 *, S2 *);
S2 *fn_1048bd5f(int);
int fn_1048be2e(int, int);

int fn_1048be55(S1 *p1, S2 *p2)
{
    S2 *v0;
    int v1;
    int v5;
    int v6;
    int v7;
    int v8;

    v0 = fn_1048bd5f(p1->f10);
    if (fn_1041c1b4(p1, p2)) {
        p2->f14 = v1 = fn_10448b45(p1, p2);
        fn_1048be2e(0xac, fn_10412057(fn_10412057(fn_10412057(0, v0, 1), p2, 1), fn_10403fc2(v1 & 0xffff), 1));
        g_104c30b0 = v5 = g_104c30b0 + p2->f14;
        return v5;
    }
    v0->f4 = v6 = p1->f10;
    v7 = fn_1040137b(v6);
    fn_1041b938(v0, p2);
    g_104c30b0 = (v8 = g_104c30b0) + v7;
    return v8 + v7;
}
