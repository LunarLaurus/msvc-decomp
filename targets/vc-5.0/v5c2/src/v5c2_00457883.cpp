// 0x00457883 OPEN flags=/O2 /Gr /Ow /Zp1 size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S5 *f20; };
struct S5 { int unk0; S2 *f4; };
S2 *fn_00457b10(int);

S2 *fn_00457883(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S2 *v3;
    S4 *v4;
    S5 *v5;
    S2 *v6;
    int v7;
    S2 *v8;
    S4 *v9;
    S2 *v10;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v1->f1c;
    if (v2) {
        v3 = v0;
        v4 = v2;
        do {
            if (v4->f4 == 0x16d) {
                v5 = v4->f20;
                v6 = v5->f4;
                v7 = v6->f34;
                if (v7) {
                    v8 = fn_00457b10(v7);
                } else {
                    v8 = v6;
                }
                v8 = v8;
            } else {
                v8 = v3;
            }
            v9 = v4->f0;
            v3 = v8;
            v4 = v9;
        } while (v4);
        v10 = v3;
    } else {
        v10 = v0;
    }
    return v10;
}
