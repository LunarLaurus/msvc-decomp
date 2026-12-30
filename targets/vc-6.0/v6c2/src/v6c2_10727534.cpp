// 0x10727534 MATCH flags=/O2 /Gr /Ow size=17
struct S1 { int f0; int f4; unsigned char f8; };

void fn_10727534(S1 *p1)
{
    p1->f8 = p1->f8 == 3 ? 2 : 6;
}
