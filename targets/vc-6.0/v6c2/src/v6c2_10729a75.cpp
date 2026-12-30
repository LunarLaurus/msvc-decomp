// 0x10729a75 OPEN flags=/O2 /Gr /Ow /Zp1 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
S2 *fn_1070d1f8(S3 *, S1 *);

S2 *fn_10729a75(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S2 *v3;
    S3 *v4;
    S2 *v5;
    S2 *v6;

    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v1;
        do {
            v3 = v2->f18;
            v4 = v2->f0;
            if (!((int)v3 & 0x2000000)) {
                v5 = fn_1070d1f8(v2, a);
            } else {
                v5 = v3;
            }
            v2 = v4;
        } while (v2);
        v6 = v5;
    } else {
        v6 = v0;
    }
    return v6;
}
