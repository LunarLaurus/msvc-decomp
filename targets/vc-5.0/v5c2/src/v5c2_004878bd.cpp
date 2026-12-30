// 0x004878bd MATCH flags=/O2 /Gr /Ow size=108
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int f4; int unk8; unsigned int fc; S3 *f10; int f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; S1 *f20; S1 *f24; };
struct S3 { int unk0[12]; unsigned char f30; char unk31; short unk32; int unk34; int unk38; short unk3c; unsigned char f3e; };
S1 *fn_00401000(int, int);
S3 *fn_0041a565(void);

S1 *fn_004878bd(S2 *p1, int p2, int p3, int p4)
{
    S2 *v2;
    S3 *v1;
    S1 *v0;

    (v0 = fn_00401000(1, 0x18))->f0 = 0;
    v0->f4 = p2;
    v0->fc = p3;
    (v1 = fn_0041a565())->f30 = 0x56;
    v0->f10 = v1;
    v0->f14 = p4;
    v1->f3e = 1;
    if (p1->f1c == 0) {
        (v2 = p1)->f1c++;
        p1->f20 = v0;
        v2->f24 = v0;
    } else {
        p1->f24->f0 = v0;
        p1->f1c++;
        p1->f24 = v0;
    }
    return v0;
}
