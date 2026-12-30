// 0x10468bbc MATCH flags=/O2 size=7
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10468bbc(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; };

int S1::fn_10468bbc(void)
{
    return this->f4->fc;
}
