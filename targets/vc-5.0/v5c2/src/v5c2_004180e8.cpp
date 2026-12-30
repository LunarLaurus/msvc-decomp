// 0x004180e8 OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S2 { S4 *f0; S3 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S5 { int unk0; int unk4; int unk8; S5 *fc; short f10; };
extern int g_0048e004;
extern short g_0048e008;
S2 *fn_00412f29(S5 *);

S2 *fn_004180e8(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S5 *v4;
    S5 *v5;
    short v6;
    S2 *v7;
    S5 *v8;
    S2 *v9;

    v0 = a->f8;
    v1 = v0->f4;
    v2 = v0->f0;
    v3 = v1->f20;
    v4 = v2->f1c;
    if (v3 == v4) {
        v9 = v0;
    } else {
        v5 = v3;
        do {
            v6 = v5->f10;
            if (v6) {
                g_0048e008 = v6;
                g_0048e004 = a->f24 + ((unsigned short)v6);
            }
            v7 = fn_00412f29(v5);
            v8 = v5->fc;
            v5 = v8;
        } while (v5 != v4);
        v9 = v7;
    }
    return v9;
}
