// 0x1076806e MATCH flags=/O2 /Gr /Ow size=29
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };

void fn_1076806e(S1 *p1)
{
    S2 *v0;
    S3 *v3;

    v0 = p1->f8;
    v3 = v0->f0;
    if (v0->f0) {
        do {
            v3->f18 &= -3;
            v3 = v3->f0;
        } while (v3 != 0);
    }
}
