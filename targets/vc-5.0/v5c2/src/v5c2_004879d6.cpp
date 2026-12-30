// 0x004879d6 MATCH flags=/O2 /Gr /Ow size=42
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
int fn_00457046(S4 *);
int fn_0045916b(int, int, int, S1 *);

int fn_004879d6(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    v0 = a->f20;
    v1 = v0->fc;
    v2 = v1->f8;
    fn_00457046(v2);
    v3 = v2->f14;
    v1->f10 = v3;
    return fn_0045916b(v3, v2->f18, 0, a);
}
