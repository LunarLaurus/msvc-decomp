// 0x00431d74 OPEN flags=/O2 /Gr /Ow /Zp1 size=44
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int unk4; int unk8; S1 *fc; short f10; };
extern int g_00493114;
extern S1 *g_00493220;

int fn_00431d74(S1 *a)
{
    S1 *v0;
    short v1;
    int v2;
    int v3;

    v0 = g_00493220;
    a->fc = v0;
    v0->f0 = a;
    v1 = v0->f10;
    if ((unsigned short)a->f10 < (unsigned short)v1) {
        a->f10 = v1;
    }
    v2 = g_00493114;
    g_00493220 = a;
    v3 = v2 + 1;
    g_00493114 = v3;
    return v3;
}
