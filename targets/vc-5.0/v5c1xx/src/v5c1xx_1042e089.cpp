// 0x1042e089 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };
extern int g_104cd5f0;
extern int g_104c0570;
extern int g_104c0574;
extern S1 *g_104c30c0;
extern int g_104c30e0;
int fn_10448bce(int);
int fn_1042de0c(void);
int fn_1042e0d3(void);
int fn_1048c102(void);

void fn_1042e089(void)
{
    int v3;
    int v1;

    if (g_104cd5f0 < 0) {
        return;
    }
    if (g_104c30c0->f14 & 0x20) {
        g_104cd5f0 = v3 = g_104cd5f0 - 1;
        g_104c30c0 = (S1 *)(v3 * 3 * 8 + (int)&g_104c30e0);
        return;
    }
    v1 = fn_1042e0d3();
    if (!(g_104c30c0->f14 & 6)) {
        goto L10476117;
    }
    while (1) {
        g_104c30c0->f14 = 0;
        fn_1042de0c();
        if (v1 == 0) {
            return;
        }
        g_104c0570 = v1;
        g_104c0574 = 0;
        fn_10448bce(0);
        return;
L10476117:
        v1 += fn_1048c102();
    }
}
