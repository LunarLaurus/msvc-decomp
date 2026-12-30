// 0x004180e4 MATCH flags=/O2 /Gr /Ow size=4
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; };

int fn_004180e4(S1 *a)
{
    return a->fc;
}
