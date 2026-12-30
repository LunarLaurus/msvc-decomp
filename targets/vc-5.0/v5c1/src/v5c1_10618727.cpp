// 0x10618727 MATCH flags=/O2 size=32
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; char f8; };
extern S1 *g_1065a050;

void fn_10618727(int a)
{
    g_1065a050->f0->f4 += a;
    g_1065a050->f0->f8 |= 2;
}
