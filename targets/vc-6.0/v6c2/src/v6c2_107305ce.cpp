// 0x107305ce OPEN flags=/O2 /Gr /Ow /Zp1 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S1 *f0; S2 *f4; S2 *f8; int unkc; int f10; };
struct S2 { int f0; };
extern S1 *g_1079bc44;
int fn_107012f4(int);

S1 *fn_107305ce(S1 *a)
{
    int v0;
    S2 *v1;
    S1 *v2;

    v0 = a->f10;
    if (v0) {
        fn_107012f4(v0);
    }
    v1 = a->f4;
    a->f8 = v1;
    v1->f0 = 0;
    v2 = g_1079bc44;
    a->f0 = v2;
    g_1079bc44 = a;
    return v2;
}
