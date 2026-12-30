// 0x1071ecaa MATCH flags=/O2 /Gr /Ow size=4
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; };

int fn_1071ecaa(S1 *a)
{
    return a->fc;
}
