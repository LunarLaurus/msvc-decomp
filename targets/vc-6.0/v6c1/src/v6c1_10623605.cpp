// 0x10623605 MATCH flags=/O2 size=32
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; char f8; };
extern S1 *g_1066ea7c;

S2 *fn_10623605(int a)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    S2 *v3;

    v0 = g_1066ea7c;
    v1 = v0->f0;
    v1->f4 += a;
    v2 = g_1066ea7c;
    v3 = v2->f0;
    v3->f8 |= 2;
    return v3;
}
