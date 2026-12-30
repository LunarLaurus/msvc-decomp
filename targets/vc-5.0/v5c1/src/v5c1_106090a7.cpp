// 0x106090a7 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int f0; int f4; char f8; char unk9; short unka; int fc; int f10; };
struct S2 { int fn_10609883(void); };
struct S3 { int fn_10608ccc(S1 *); int fn_106090a7(int a); };
extern int g_1065401c;
extern S1 *g_10658ff0;
extern int g_10658ff4;
extern int g_1065b4a8;

int S3::fn_106090a7(int a)
{
    S1 *v0;
    S1 *v1;

    v0 = g_10658ff0;
    g_10658ff0 = (S1 *)((char *)g_10658ff0 + 0x14);
    if ((unsigned int)((int)v0 + 0x14) > (unsigned int)g_10658ff4) {
        ((S2 *)&g_10658ff0)->fn_10609883();
    }
    if (v0) {
        v0->f4 = 0;
        v0->f8 = 1;
        v0->fc = 0;
        v0->f10 = a;
        v0->f0 = (int)&g_1065b4a8;
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (a) {
        g_1065401c = a;
    }
    return this->fn_10608ccc(v1);
}
