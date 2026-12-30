// 0x1049a71b MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; void fn_1049a71b(int a); };

void S2::fn_1049a71b(int a)
{

    ((S1 *)(this->f10 + (a >> 3)))->f0 |= 1 << ((a & 7));
}
