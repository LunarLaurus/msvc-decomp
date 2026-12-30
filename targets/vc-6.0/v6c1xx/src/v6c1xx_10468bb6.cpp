// 0x10468bb6 MATCH flags=/O2 size=6
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10468bb6(void); };
struct S2 { int f0; };

int S1::fn_10468bb6(void)
{
    return this->f4->f0;
}
