// 0x1044a4b7 MATCH flags=/O2 size=32
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int f4; unsigned char f8_0 : 1; unsigned char f8_1 : 1; unsigned char f8_2 : 6; };
extern S1 *g_104c8680;

void fn_1044a4b7(int a)
{
    S1 *v0;
    S2 *v1;

    v0 = g_104c8680;
    v1 = v0->f0;
    v1->f4 += a;
    g_104c8680->f0->f8_1 = 1;
}
