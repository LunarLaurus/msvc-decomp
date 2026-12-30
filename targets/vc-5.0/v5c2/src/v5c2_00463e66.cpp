// 0x00463e66 MATCH flags=/O2 /Gr /Ow size=22
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int f4; };
int fn_004619c6(int);

int fn_00463e66(S1 *a, S2 *b)
{
    int v0;

    v0 = fn_004619c6(a->f20->f4);
    b->f20->f4 = v0;
    return v0;
}
