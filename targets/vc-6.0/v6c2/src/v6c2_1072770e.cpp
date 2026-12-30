// 0x1072770e MATCH flags=/O2 /Gr /Ow size=24
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; unsigned char f8; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { S1 *f0; };

S1 *fn_1072770e(S2 *p1)
{
    S3 *v0;
    S1 *v1 = (v0 = p1->f1c)->f0;

    while (v1->f0->f8 != 0x19) {
        v1 = v1->f0;
    }
    return v1;
}
