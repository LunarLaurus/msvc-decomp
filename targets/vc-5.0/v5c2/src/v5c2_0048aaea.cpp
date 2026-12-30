// 0x0048aaea MATCH flags=/O2 /Gr /Ow size=53
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; };
struct S2 { int unk0[12]; S3 *f30; };
struct S3 { S3 *f0; S1 *f4; };
int fn_00401f05(int, int);

S1 *fn_0048aaea(int p1, S2 *p2)
{
    S1 *v2;
    S3 *v0 = p2->f30;

    for (; v0 != 0; v0 = v0->f0) {
        if (!fn_00401f05(p1, (v2 = v0->f4)->f18)) {
            return v2;
        }
    }
    return 0;
}
