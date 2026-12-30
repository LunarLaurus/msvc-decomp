// 0x10438093 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; S1 *f4; };
struct S2 { S3 *f0; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S1 *f14; };
struct S4 { S3 *fn_104380da(int, S3 *); };
extern S4 *g_104d1534;

S3 *fn_10438093(S2 *a, int b)
{
    S3 *v0;
    char v1;
    char v2;
    S1 *v3;
    S3 *v4;

    v0 = a->f0;
    v1 = v0->f0;
    v2 = v1 & 0x1f;
    if (v2 == 7) {
        goto L104380a9;
    }
    if (v2 != 8) {
        goto L104380be;
    }
L104380a9:
    v4 = g_104d1534->fn_104380da(b, v0);
    a->f0 = v4;
    return v4;
L104380be:
    if (v2 == 6) {
        goto L104380a9;
    }
    if (v2 == 0x1a) {
        goto L104380a9;
    }
    v3 = (S1 *)(b + 8);
    v3->f4 = v0->f14;
    v0->f14 = v3;
    return v0;
}
