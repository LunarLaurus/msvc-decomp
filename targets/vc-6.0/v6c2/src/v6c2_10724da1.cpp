// 0x10724da1 MATCH flags=/O2 /Gr /Ow size=38
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; int unk18; int unk1c; S2 *f20; };
struct S2 { S4 *f0; S2 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };

int fn_10724da1(S1 *a, int b)
{
    S2 *v1;

    if ((a->f14->f24 & b)) {
        v1 = a->f20;
        if (v1) {
            while (1) {
                if (!(v1->f0->f28 & b)) {
                    return 0;
                }
                v1 = v1->f4;
                if (!(v1)) break;
            }
            return 1;
        }
        return 1;
    } else {
        return 0;
    }
}
