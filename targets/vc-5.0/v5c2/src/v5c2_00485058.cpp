// 0x00485058 MATCH flags=/O2 /Gr /Ow size=26
struct S1 { int *f0; int f4; unsigned int f8_0 : 24; unsigned int f8_24 : 8; };
struct B { int *f0; int f4; unsigned int f8 : 24; };

void fn_00485058(S1 *p1)
{
    int i;
    int *p = p1->f0;

    for (i = 0; ((p1->f8_0 + 0x1f) >> 5) > i; i++) {
        p[i] = 0;
    }
}
