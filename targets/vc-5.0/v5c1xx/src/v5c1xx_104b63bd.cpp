// 0x104b63bd MATCH flags=/O2 size=40
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int f8; int unkc; int f10; };

int fn_104b63bd(S1 *a, S2 *b)
{
    return a->f8 == b->f8 && a->f10 == b->f10;
}
