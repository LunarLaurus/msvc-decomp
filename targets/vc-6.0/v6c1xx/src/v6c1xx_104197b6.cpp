// 0x104197b6 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { S1 *fn_10416cc2(int, int, int); };
struct S3 { S1 *f0; };
extern S2 *g_104d1534;

S1 *fn_104197b6(int a, int b)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_104d1534->fn_10416cc2(a, b, 0xc);
    if (!v0) {
        goto L104ac49d;
    }
    v2 = v0;
L104197d7:
    return v2->f14->f0;
L104ac49d:
    v1 = g_104d1534->fn_10416cc2(a, b, 8);
    if (v1) {
        v2 = v1;
        goto L104197d7;
    }
    return v1;
}
