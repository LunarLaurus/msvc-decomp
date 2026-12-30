// 0x104403b0 MATCH flags=/O2 size=11
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; int unk4; int f8; };

int fn_104403b0(S1 *a)
{
    return a->f4->f8;
}
