// 0x1064c83c MATCH flags=/O2 size=69
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int f14; int f18; int f1c; int unk20; int f24; int fn_10622950(int, int); S1 *fn_1064c83c(S2 *a, int b); };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int f18; int f1c; int unk20; int f24; };
extern int g_1065b520;

S1 *S1::fn_1064c83c(S2 *a, int b)
{
    this->fn_10622950(a->f8, b);
    this->f14 = 0;
    this->f18 = a->f18;
    this->f1c = a->f1c;
    this->f24 = a->f24;
    this->f0 = (int)&g_1065b520;
    this->fc = 1;
    return this;
}
