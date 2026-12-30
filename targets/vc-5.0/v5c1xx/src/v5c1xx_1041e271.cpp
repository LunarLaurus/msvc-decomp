// 0x1041e271 OPEN flags=/O2 size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int f14; int fn_1041e2c4(int); };
struct S2 { int fn_1041d738(void); };
extern S1 *g_104c65a0;
extern int g_104c65a4;
extern int g_104ccb34;
int fn_1044917e(void);

S1 *fn_1041e271(void)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;

    v0 = g_104c65a0;
    g_104c65a0 = (S1 *)((char *)g_104c65a0 + 0x1c);
    if ((unsigned int)((int)v0 + 0x1c) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    if (v0) {
        v0->f10 = 5;
        v0->f14 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    v2 = g_104ccb34;
    if (v2) {
        v4 = v2;
    } else {
        v3 = fn_1044917e();
        g_104ccb34 = v3;
        v4 = v3;
    }
    v1->fn_1041e2c4(v4);
    return v1;
}
