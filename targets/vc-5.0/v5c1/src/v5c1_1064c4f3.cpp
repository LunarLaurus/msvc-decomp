// 0x1064c4f3 MATCH flags=/O2 size=28
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; void fn_1064c4f3(int); };

void S2::fn_1064c4f3(int p1)
{
    ((S1 *)(this->f10 + (p1 >> 3)))->f0 |= 1 << (p1 & 7);
}
