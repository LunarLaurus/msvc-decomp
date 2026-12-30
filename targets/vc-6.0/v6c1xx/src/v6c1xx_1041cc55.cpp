// 0x1041cc55 MATCH flags=/O2 size=6
struct S1;
struct S2;
struct S1 { S2 *f0; int fn_1041cc55(void); };
struct S2 { int unk0; int unk4; int f8; };

int S1::fn_1041cc55(void)
{
    return this->f0->f8;
}
