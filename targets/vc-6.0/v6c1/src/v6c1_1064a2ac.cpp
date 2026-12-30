// 0x1064a2ac MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; void fn_1064a2ac(int); };
struct S2 { char f0; };

void S1::fn_1064a2ac(int p1)
{
    ((S2 *)(this->fc + (p1 >> 3)))->f0 |= 1 << (p1 & 7);
}
