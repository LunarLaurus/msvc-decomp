// 0x004428f0 MATCH flags=/O2 /Gr /Ow size=81
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { S3 *f0; S2 *f4; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; int unk10[29]; short f84; };
struct S4 { S4 *f0; int unk4; int unk8; S5 *fc; };
struct S5 { int unk0[32]; S1 *f80; short f84; };

int fn_004428f0(S1 *p1)
{
    S4 *v4;
    S2 *v8 = p1->f20;

    for (; v8 != 0; v8 = v8->f4) {
        if (v8->f0->f84 < 0) {
            return 1;
        }
        for (v4 = v8->f0->fc; v4 != 0; v4 = v4->f0) {
            if (v4->fc->f80 != p1) {
                if (v4->fc->f84 < v8->f0->f84) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
