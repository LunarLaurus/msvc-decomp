// 0x10442f0f MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
S2 *fn_1043ebb9(int, int);

int fn_10442f0f(int a, S1 *b)
{
    return fn_1043ebb9(a, b->f24->f10)->f4;
}
