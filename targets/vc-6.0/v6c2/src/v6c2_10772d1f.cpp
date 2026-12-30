// 0x10772d1f MATCH flags=/O2 /Gr /Ow size=4
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; };

int fn_10772d1f(int a, S1 *b)
{
    return b->fc;
}
