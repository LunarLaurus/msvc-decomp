// 0x00402e6a MATCH flags=/O2 /Gr /Ow size=25
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; };

void fn_00402e6a(S2 *a, int b)
{
    int v0;
    S1 *v2;

    v0 = a->f0;
    v2 = (S1 *)(v0 + ((unsigned int)b >> 5) * 4);
    v2->f0 |= 1 << (b & 0x1f);
}
