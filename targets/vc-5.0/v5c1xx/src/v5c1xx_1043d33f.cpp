// 0x1043d33f MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; short unk14; char f16; };

int fn_1043d33f(S1 *a)
{
    S3 *v2;
    int v5;

    for (v2 = a->f10->f0; v2; v2 = v2->f0) {
        if (!(v2->f8->f0 != 0xf)) {
            if ((1 & v2->f8->f16)) {
                return 1;
            }
        }
    }
    v5 = 0;
    return 0;
}
