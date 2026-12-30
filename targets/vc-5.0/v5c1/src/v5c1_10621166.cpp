// 0x10621166 OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; char f10; };
extern int g_1065f3ec;
extern int g_10654b28;
extern int g_10654b2c;
extern S1 *g_10657568;
extern int g_10657588;
int fn_10620ebf(void);
int fn_106211cd(void);
int fn_10621b81(int);
int fn_10621ca6(void);

void fn_10621166(void)
{
    int v0;
    int v1;

    if (g_1065f3ec < 0) {
        return;
    }
    if (g_10657568->f10 & 0x20) {
        v0 = g_1065f3ec - 1;
        g_1065f3ec = v0;
        g_10657568 = (S1 *)(v0 * 5 * 4 + (int)&g_10657588);
        return;
    }
    v1 = fn_106211cd();
    if (!(g_10657568->f10 & 6)) {
        goto L106216cd;
    }
    for (;;) {
        g_10657568->f10 = 0;
        fn_10620ebf();
        if (v1 != 0) {
            g_10654b28 = v1;
            g_10654b2c = 0;
            fn_10621b81(0);
            return;
        }
        return;
L106216cd:
        v1 += fn_10621ca6();
    }
}
