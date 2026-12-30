// 0x10740c27 MATCH flags=/O2 /Gr /Ow size=9
struct S1;
struct S1 { int unk0; int unk4; int f8; int fc; };

int fn_10740c27(S1 *a)
{
    return a->fc + a->f8;
}
