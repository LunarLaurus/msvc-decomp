// 0x00408b54 OPEN flags=/O2 /Gr /Ow /Zp1 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S4 { int unk0; int unk4; int unk8; S5 *fc; };
struct S5 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; int f24; char f28; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
int fn_00437477(S3 *, int, S1 *);
int fn_004029e9(S1 *, S3 *, int);
S2 *fn_004553ea(S1 *, S3 *, int);

S2 *fn_00408b54(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S2 *v2;
    S3 *v3;
    S4 *v4;
    S5 *v5;
    S2 *v6;
    S3 *v7;
    S2 *v8;

    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v0;
        v3 = v1;
        do {
            v4 = v3->f20;
            v5 = v4->fc;
            if (v5->f8 != 0x12) {
                v6 = v2;
            } else {
                if ((v5->f28 & 1)) {
                    fn_00437477(v3, v5->f20->f14, a);
                    fn_004029e9(a, v3, v5->f20->f14);
                    v6 = fn_004553ea(a, v3, v5->f24);
                } else {
                    v6 = v2;
                }
                v6 = v6;
            }
            v7 = v3->f0;
            v2 = v6;
            v3 = v7;
        } while (v3);
        v8 = v2;
    } else {
        v8 = v0;
    }
    return v8;
}
