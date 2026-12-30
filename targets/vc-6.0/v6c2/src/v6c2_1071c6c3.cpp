// 0x1071c6c3 MATCH flags=/O2 /Gr /Ow size=73
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; short unk8; short fa; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; int unk4; int unk8; S4 *fc; int unk10; int unk14; int unk18; int unk1c; unsigned int f20; int f24; int unk28; int unk2c; char f30; };

S1 *fn_1071c6c3(S2 *a, int b)
{
    S4 *v2;
    S1 *v7;
    S1 *v12;
    v2 = a->f1c->f14->f8;
    if (!v2) {
        return a->f1c;
    }
    for (;;) {
        v7 = (S1 *)(((a->f1c->fa) & 0xfff) - v2->f20);
        if (v2->f24) {
            v12 = v7;
            goto L1071c702;
        }
        if ((int)v7 < 0) {
            v12 = v7;
            goto L1071c702;
        }
        v12 = (S1 *)(((((b - ((int)v7 << 3)) <= 0)) - 1) & (b - ((int)v7 << 3)));
        v2->f30 = (short)v12;
L1071c702:
        v2 = v2->fc;
        if (!(v2)) {
            return v12;
        }
    }
}
