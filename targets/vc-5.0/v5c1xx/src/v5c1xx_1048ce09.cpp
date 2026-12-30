// 0x1048ce09 MATCH flags=/O2 size=11
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; };

int fn_1048ce09(S1 *a)
{
    return a->fc - 8;
}
