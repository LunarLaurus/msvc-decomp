// 0x1044eb3b MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int unk0; int f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; };
S2 *fn_10447500(int, int);

int fn_1044eb3b(int a, S1 *b)
{
    return fn_10447500(a, b->f20->f10)->f4;
}
