// 0x10448fd5 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned char f14; };
extern int g_104d21dc;
extern int g_104de380;
extern int g_104de384;
extern S1 *g_104e0a68;
extern int g_104e0a70;
int fn_1043f8dd(int);
int fn_10448d03(void);
int fn_1044901f(void);
int fn_10476204(void);

void fn_10448fd5(void)
{
    int v3;
    int v1;

    if (g_104d21dc < 0) {
        return;
    }
    if (g_104e0a68->f14 & 0x20) {
        g_104d21dc = v3 = g_104d21dc - 1;
        g_104e0a68 = (S1 *)(v3 * 3 * 8 + (int)&g_104e0a70);
        return;
    }
    v1 = fn_1044901f();
    if (!(g_104e0a68->f14 & 6)) {
        goto L10476117;
    }
    while (1) {
        g_104e0a68->f14 = 0;
        fn_10448d03();
        if (v1 == 0) {
            return;
        }
        g_104de380 = v1;
        g_104de384 = 0;
        fn_1043f8dd(0);
        return;
L10476117:
        v1 += fn_10476204();
    }
}
