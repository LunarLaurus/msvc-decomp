// 0x1062168b OPEN flags=/O2 size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; char f10; };
extern int g_1065dfcc;
extern int g_106692ac;
extern int g_106692b0;
extern S1 *g_1066b914;
extern int g_1066b91c;
int fn_106212c2(void);
int fn_106216f2(void);
int fn_10621a36(int);
int fn_10621a8e(void);

void fn_1062168b(void)
{
    int v0;
    int v1;

    if (g_1065dfcc < 0) {
        return;
    }
    if (g_1066b914->f10 & 0x20) {
        v0 = g_1065dfcc - 1;
        g_1065dfcc = v0;
        g_1066b914 = (S1 *)(v0 * 5 * 4 + (int)&g_1066b91c);
        return;
    }
    v1 = fn_106216f2();
    if (!(g_1066b914->f10 & 6)) {
        goto L106216cd;
    }
    for (;;) {
        g_1066b914->f10 = 0;
        fn_106212c2();
        if (v1 != 0) {
            g_106692ac = v1;
            g_106692b0 = 0;
            fn_10621a36(0);
            return;
        }
        return;
L106216cd:
        v1 += fn_10621a8e();
    }
}
